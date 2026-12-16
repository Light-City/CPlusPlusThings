## 变更摘要 (Summary)

<!-- 简要说明本次 PR 解决的问题、新增的示例或修订的文档章节 -->

- 关联 Issue (Related Issue): Closes #
- 对应在线文档链接 (Related Online Docs URL, if applicable):

## 自查清单 (Checklist)

- [ ] 新增/修改的 C++ 代码已通过本地编译（`cmake -B build && cmake --build build` 或 `bazel build`），无未预期的编译警告或内存泄漏
- [ ] 代码格式符合仓库 [`.clang-format`](../.clang-format) 规范
- [ ] 运行 `python3 scripts/check_docs.py` 检查 Markdown 相对链接通过
- [ ] 若涉及特定 C++ 标准（如 C++17 / C++20 / C++23）或特定编译器（GCC / Clang / MSVC）行为，已在注释或文档中注明
