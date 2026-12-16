#!/usr/bin/env python3
"""Repository governance & Markdown link checker for CPlusPlusThings.

Validates:
1. Required open-source governance & build files exist and are non-empty.
2. Relative file/directory links in root README.md, README_EN.md, and CONTRIBUTING.md resolve.
3. No leftover empty/duplicate unprefixed directories in codingStyleIdioms/.
"""

import pathlib
import re
import sys
from urllib.parse import unquote

ROOT = pathlib.Path(__file__).resolve().parent.parent

REQUIRED_FILES = [
    "LICENSE",
    "CITATION.cff",
    "CONTRIBUTING.md",
    "CODE_OF_CONDUCT.md",
    "SECURITY.md",
    "CMakeLists.txt",
    "MODULE.bazel",
    "WORKSPACE",
    ".clang-format",
    ".clang-tidy",
    ".editorconfig",
    ".gitignore",
    ".github/workflows/ci.yml",
    ".github/ISSUE_TEMPLATE/bug_report.yml",
    ".github/ISSUE_TEMPLATE/doc_improvement.yml",
    ".github/ISSUE_TEMPLATE/config.yml",
    ".github/PULL_REQUEST_TEMPLATE.md",
]

MD_LINK_RE = re.compile(r"!?\[[^\]]*\]\(([^)]+)\)")
HTML_HREF_RE = re.compile(r'(?:href|src)=["\']([^"\']+)["\']')
FENCE_RE = re.compile(r"```.*?```", re.S)


def check_required_files(errors: list[str]) -> None:
    for rel in REQUIRED_FILES:
        path = ROOT / rel
        if not path.exists():
            errors.append(f"Missing required file: {rel}")
        elif path.stat().st_size == 0:
            errors.append(f"Required file is empty (0 bytes): {rel}")


def check_markdown_links(md_path: pathlib.Path, errors: list[str]) -> None:
    text = FENCE_RE.sub("", md_path.read_text(encoding="utf-8"))
    raw_targets = MD_LINK_RE.findall(text) + HTML_HREF_RE.findall(text)
    for raw in raw_targets:
        target = raw.strip().split()[0]
        if (
            not target
            or target.startswith(("#", "http://", "https://", "mailto:"))
        ):
            continue
        clean = unquote(target.split("#")[0].split("?")[0])
        if not clean:
            continue
        resolved = (md_path.parent / clean).resolve()
        if not resolved.exists():
            errors.append(f"{md_path.relative_to(ROOT)}: broken relative link -> {target}")


def main() -> int:
    errors: list[str] = []
    check_required_files(errors)

    for doc_name in ("README.md", "README_EN.md", "CONTRIBUTING.md", "codingStyleIdioms/README.md"):
        doc_path = ROOT / doc_name
        if doc_path.exists():
            check_markdown_links(doc_path, errors)

    for stale in ("classInitializers", "enumclass", "RAII", "copy-swap", "pImpl"):
        if (ROOT / "codingStyleIdioms" / stale).exists():
            errors.append(f"Duplicate unprefixed directory exists: codingStyleIdioms/{stale}")

    if errors:
        print(f"check_docs.py FAILED with {len(errors)} problem(s):")
        for err in errors:
            print(f"  - {err}")
        return 1

    print(f"check_docs.py PASSED ({len(REQUIRED_FILES)} governance files & root Markdown links verified).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
