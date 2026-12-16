# 贡献指南 | Contributing to CPlusPlusThings

感谢你对 **《C++那些事》(CPlusPlusThings)** 的关注与贡献！本项目配套多语言在线教程站点 **[light-city.github.io/stories_things](https://light-city.github.io/stories_things/zh/)**（支持中/英/日/西/俄/葡/印地 7 种语言），所有代码与文档均欢迎社区共同打磨。

Thank you for contributing to **Stories About C++ (CPlusPlusThings)**! Our companion 7-language tutorial site lives at **[light-city.github.io/stories_things](https://light-city.github.io/stories_things/)**.

---

## 1. 贡献方式 (Ways to Contribute)

- **修复代码 Bug / 补充编译器兼容性说明**：如 GCC、Clang、MSVC 行为差异或新标准（C++17/20/23）下的边界说明。
- **修正教程概念与排版**：指出并修正未定义行为（UB）、标准术语偏差、错别字或失效链接。
- **新增高质量 C++ 专题示例**：围绕现代 C++（C++11~23）、STL 源码剖析、多线程并发、设计模式或实战练习提交可独立编译的示例与讲解。

---

## 2. 本地构建与验证 (Local Build & Verification)

提交 Pull Request 前，请确保你的修改在本地通过编译与文档检查：

### 方式一：CMake（推荐，适配 CLion / VS Code / CI）

```bash
cmake -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build -j
ctest --test-dir build --output-on-failure
```

### 方式二：Bazel（支持 Bzlmod / `MODULE.bazel`）

```bash
# 编译运行单个示例，例如：
bazel run //codingStyleIdioms/3_RAII:RAII
bazel run //concurrency/Threading_In_CPlusPlus/1.thread:intro
```

### 方式三：文档与链接检查

```bash
python3 scripts/check_docs.py
```

> **提示**：仓库中部分示例（在 `BUILD` 中标注了 `Don't panic if you get compilation errors`）属于**故意演示编译期报错规则**的教学代码（如 `const` 只读约束、`explicit` 禁止隐式转换等），默认不纳入常规正向编译目标。

---

## 3. 代码与文档规范 (Coding & Style Guidelines)

1. **代码风格**：遵循根目录 [`.clang-format`](./.clang-format)（基于 Google C++ Style，4 空格缩进，行宽 100）。提交前可运行：
   ```bash
   clang-format -i path/to/your_file.cpp
   ```
2. **标准版本与平台可移植性**：
   - 请优先使用标准 C++ 头文件（如 `<cstdint>`、`<thread>`、`<atomic>`），避免非必要的平台私有头文件（如 `<bits/stdc++.h>` 或 `<windows.h>`），除非该节专门讲解特定平台/GCC 内部实现。
   - 若示例依赖 C++17 / C++20 / C++23 特性，请在文件顶部注释及对应 `BUILD` / `CMakeLists.txt` 中明确标注所需标准版本。
3. **无泄漏与无未定义行为**：多线程示例需确保 `std::thread` 正确 `join()`（或使用 C++20 `std::jthread`），动态内存示例优先示范 RAII / 智能指针（除非专门演示裸指针机制）。
4. **Commit 规范**：推荐使用语义化前缀，例如：
   - `feat(cpp20): add coroutine generator example`
   - `fix(const): clarify constexpr vs odr-use linkage`
   - `docs(stl): fix rb_tree rotation diagram link`
   - `ci: add clang-18 build matrix`

---

## 4. 行为准则与许可 (Code of Conduct & License)

- 参与讨论与协作请遵守 [CODE_OF_CONDUCT.md](./CODE_OF_CONDUCT.md)。
- 提交代码即表示你同意所贡献的代码按本仓库 [MIT License](./LICENSE) 开源发布。
