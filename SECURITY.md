# Security Policy

## Scope

`CPlusPlusThings` is an educational C++ tutorial and sample-code repository paired with the static documentation site at [https://light-city.github.io/stories_things/](https://light-city.github.io/stories_things/).

While example programs are intended for learning rather than direct production deployment, we take the following security issues seriously:

- Memory-safety bugs (buffer overflows, use-after-free, data races) in sample code that are **not** explicitly labeled as intentional anti-pattern demonstrations.
- Supply-chain issues in CI workflows, build configurations (`CMakeLists.txt`, `MODULE.bazel`, `WORKSPACE`), or third-party dependencies.
- Broken or hijacked external links in documentation.

## Reporting a Vulnerability

If you discover a sensitive security or supply-chain issue, please report it privately via email to **455954986@qq.com** (or via GitHub Private Vulnerability Reporting if enabled) before opening a public issue. We aim to acknowledge reports within 72 hours.
