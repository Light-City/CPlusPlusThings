<div align="center">

<p align="center">
  <img src="./img/logo.png" alt="C++ 那些事 | Stories About C Plus Plus" width="420">
</p>

# C++ 那些事

<p align="center">
  <strong>系统化的现代 C++（C++11–23）、GCC STL 源码剖析、并发编程与工程实战指南</strong>
</p>

<p align="center">
  <a href="./README.md">简体中文</a> ·
  <a href="./README_EN.md">English</a> ·
  <a href="https://light-city.github.io/stories_things/zh/">在线阅读（中文）</a> ·
  <a href="https://light-city.github.io/stories_things/">Online Docs (EN)</a> ·
  <a href="https://light-city.github.io/">作者博客</a>
</p>

<p align="center">
  <a href="https://github.com/Light-City/CPlusPlusThings/actions/workflows/ci.yml">
    <img src="https://img.shields.io/github/actions/workflow/status/Light-City/CPlusPlusThings/ci.yml?style=flat-square&label=CI%20Build" alt="CI Build">
  </a>
  <a href="https://github.com/Light-City/CPlusPlusThings/stargazers">
    <img src="https://img.shields.io/github/stars/Light-City/CPlusPlusThings?style=flat-square&color=yellow" alt="GitHub Stars">
  </a>
  <a href="https://github.com/Light-City/CPlusPlusThings/network/members">
    <img src="https://img.shields.io/github/forks/Light-City/CPlusPlusThings?style=flat-square&color=blue" alt="GitHub Forks">
  </a>
  <a href="https://github.com/Light-City/CPlusPlusThings/issues">
    <img src="https://img.shields.io/github/issues/Light-City/CPlusPlusThings?style=flat-square&color=red" alt="GitHub Issues">
  </a>
  <a href="./LICENSE">
    <img src="https://img.shields.io/badge/license-MIT-green?style=flat-square" alt="MIT License">
  </a>
  <a href="https://light-city.github.io/stories_things/zh/">
    <img src="https://img.shields.io/badge/docs-7%20Languages-purple?style=flat-square" alt="Online Docs">
  </a>
</p>

</div>

---

## 简介

**C++ 那些事（Stories About C++）** 是一个面向 C++ 学习者与系统开发工程师的开源知识库与可编译示例集合，覆盖语言底层机制、现代 C++（C++11/14/17/20/23）、GCC STL 源码剖析、多线程并发编程、常见惯用法与设计模式。

- **体系完整**：从语法基础、对象模型（`vptr/vtable`、内存对齐）到 STL 容器源码、原子内存序与工程调试工具，层层递进。
- **工程可验证**：内置 **250+ 可独立编译的 C++ 示例目标**，支持 **CMake** 与 **Bazel (Bzlmod)** 双构建体系，并通过 GitHub Actions 在 GCC / Clang 下持续验证。
- **多语种在线文档**：配套文档站支持全文搜索、深色模式与 **简中 / English / 日本語 / Español / Русский / Português / हिन्दी** 7 种语言同步阅读。

---

## 核心学习路线

| 模块 | 核心知识点 | 在线教程（推荐阅读） | 源码目录 |
| :--- | :--- | :--- | :--- |
| **核心面试问答** | 内存布局、虚函数表、智能指针、右值与移动语义、STL 底层、并发同步 | [C++ 面试题及答案总览](https://light-city.github.io/stories_things/zh/cpp-interview-questions/) | 全库配套示例 |
| **基础与底层机制** | `const`、`static`、`sizeof` 对齐、`virtual`/`vptr/vtable`、宏、指针与引用 | [C++ 基础与底层机制](https://light-city.github.io/stories_things/zh/cpp-things/) | [`basic_content/`](./basic_content) |
| **现代 C++ (11–23)** | Lambda、右值引用、Concepts、Ranges、Modules、Coroutines、`deducing this` | [现代 C++20 专栏](https://light-city.github.io/stories_things/zh/modern-cpp/cpp20/) · [C++23 deducing this](https://light-city.github.io/stories_things/zh/modern-cpp/cpp23/deducing-this/) | [`cpp2.0/`](./cpp2.0) |
| **GCC STL 源码剖析** | `vector`、`deque`、`list`、红黑树 `rb_tree`、`hashtable`、`traits`、EBO | [GCC STL 源码剖析](https://light-city.github.io/stories_things/zh/stl-source-analysis/) | [`src_analysis/stl/`](./src_analysis/stl) |
| **并发与多线程** | `std::thread`、互斥锁、条件变量、原子操作与内存模型、伪共享与缓存行 | [C++ 并发编程](https://light-city.github.io/stories_things/zh/cpp-concurrency/) | [`concurrency/`](./concurrency) |
| **惯用法与设计模式** | RAII、PImpl、Copy-and-Swap、`enum class`、CRTP 线程安全单例 | [C++ 惯用法](https://light-city.github.io/stories_things/zh/cpp-idioms/) · [单例模式详解](https://light-city.github.io/stories_things/zh/design-patterns/singleton-pattern/) | [`codingStyleIdioms/`](./codingStyleIdioms) · [`design_pattern/`](./design_pattern) |
| **实战训练与工具** | 10 日速成训练、运算符/模板实战、`dbg-macro`、C++ Insights、GDB/rr/ASan | [10 日 C++ 速成实战](https://light-city.github.io/stories_things/zh/practical-exercises/10-day-cpp-crash-course/) | [`practical_exercises/`](./practical_exercises) · [`tool/`](./tool) |

---

## 仓库结构

```text
CPlusPlusThings/
├── basic_content/         # C++ 核心关键字、内存模型与底层机制（25 个专题）
├── cpp2.0/                # 现代 C++（C++11+）语法与标准库示例
├── src_analysis/stl/      # GCC STL 容器、迭代器与萃取器源码剖析
├── concurrency/           # 多线程编程与 C++ Concurrency in Action 示例
├── codingStyleIdioms/     # RAII、PImpl、Copy-and-Swap 等经典惯用法
├── design_pattern/        # 单例、生产者-消费者等常用设计模式
├── practical_exercises/   # 10 日语法实战与重点综合练习
├── learn_class/           # 《现代 C++ 实战 30 讲》配套代码
├── tool/                  # 调试工具（rr、dbg-macro）、容器输出与编译观察
├── proj/                  # 进阶综合实战项目导航
├── extension/             # 常见工程问题与扩展笔记
├── CMakeLists.txt         # 顶层 CMake 构建与 CTest 冒烟测试配置
└── MODULE.bazel           # Bazel (Bzlmod) 模块化构建配置
```

---

## 快速上手

### 环境要求

- **编译器**：GCC 9+ / Clang 10+ / MSVC 2019+（支持 C++17）
- **构建工具**：CMake 3.16+（推荐）或 Bazel 7+，也可直接使用 `g++` / `clang++` 编译单文件

### 方式一：CMake（推荐）

支持 CLion、VS Code（CMake Tools）与 Visual Studio 开箱即用：

```bash
git clone https://github.com/Light-City/CPlusPlusThings.git
cd CPlusPlusThings

cmake -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build -j
ctest --test-dir build --output-on-failure

# 可选：开启 AddressSanitizer + UBSan 检测
cmake -B build-asan -DENABLE_ASAN=ON
cmake --build build-asan --target cpp2_0_cpp17__std_variant cpp2_0_cpp20__concepts_and_ranges -j
ctest --test-dir build-asan -R "cpp2_0_cpp" --output-on-failure
```

### 方式二：Bazel (Bzlmod)

根目录已配置 `MODULE.bazel` 与 `WORKSPACE`，可按需构建并运行单个模块：

```bash
bazel run //codingStyleIdioms/3_RAII:RAII
bazel run //concurrency/Threading_In_CPlusPlus/1.thread:intro
```

### 方式三：Docker 免配置环境

```bash
docker pull xingfranics/cplusplusthings:latest
```

### 方式四：单文件快速编译

```bash
g++ -std=c++17 -Wall -Wextra -pthread basic_content/sizeof/blackclass.cpp -o blackclass && ./blackclass
```

这段程序只打印一个数字。空类 `A` 没有数据成员，为什么 `sizeof(A)` 仍然大于零？试着再打印 `sizeof(A[3])`，看看数组里相邻对象如何拥有不同的地址。再对照[空类、对齐和继承的内存布局实验](https://light-city.github.io/stories_things/zh/cpp-things/sizeof/?utm_source=github&utm_medium=referral&utm_campaign=cpp_labs&utm_content=quickstart_zh)。

---

## 完整目录索引

<details>
<summary><strong>1. 基础与底层机制（basic_content/，25 篇）</strong></summary>

- [`const` 那些事](./basic_content/const) · [`static` 那些事](./basic_content/static) · [`this` 那些事](./basic_content/this) · [`inline` 那些事](./basic_content/inline)
- [`sizeof` 那些事](./basic_content/sizeof) · [函数指针那些事](./basic_content/func_pointer) · [纯虚函数和抽象类](./basic_content/abstract) · [`vptr_vtable` 虚表机制](./basic_content/vptr_vtable)
- [`virtual` 那些事](./basic_content/virtual) · [`volatile` 那些事](./basic_content/volatile) · [`assert` 那些事](./basic_content/assert) · [位域那些事](./basic_content/bit)
- [`extern` 那些事](./basic_content/extern) · [`struct` 那些事](./basic_content/struct) · [`struct` 与 `class`](./basic_content/struct_class) · [`union` 那些事](./basic_content/union)
- [C 语言实现 C++ 多态](./basic_content/c_poly) · [`explicit` 那些事](./basic_content/explicit) · [`friend` 那些事](./basic_content/friend) · [`using` 那些事](./basic_content/using)
- [`::` 作用域运算符](./basic_content/maohao) · [`enum` 那些事](./basic_content/enum) · [`decltype` 那些事](./basic_content/decltype) · [引用与指针](./basic_content/pointer_refer) · [宏那些事](./basic_content/macro)

</details>

<details>
<summary><strong>2. 实战训练系列（practical_exercises/）</strong></summary>

**10 日狂练（[`practical_exercises/10_day_practice/`](./practical_exercises/10_day_practice)）**

- [Day 1：基本语法](./practical_exercises/10_day_practice/day1) · [Day 2：递归、结构体与枚举](./practical_exercises/10_day_practice/day2) · [Day 3：函数（一）](./practical_exercises/10_day_practice/day3) · [Day 4：函数（二）](./practical_exercises/10_day_practice/day4) · [Day 5：继承与多态](./practical_exercises/10_day_practice/day5)
- [Day 6：虚函数与抽象类](./practical_exercises/10_day_practice/day6) · [Day 7：运算符重载](./practical_exercises/10_day_practice/day7) · [Day 8：模板与 STL](./practical_exercises/10_day_practice/day8) · [Day 9：异常处理](./practical_exercises/10_day_practice/day9) · [Day 10：文件与流](./practical_exercises/10_day_practice/day10)

**重点综合练习（[`practical_exercises/key_exercises/`](./practical_exercises/key_exercises/)）**

- 运算符重载：[中括号重载](./practical_exercises/key_exercises/bracket_overloading.cpp) · [时钟 `++` 重载](./practical_exercises/key_exercises/clock.cpp) · [强制类型转换](./practical_exercises/key_exercises/operator_cast.cpp) · [圆括号重载](./practical_exercises/key_exercises/operator_circle.cpp) · [输入输出流重载 1](./practical_exercises/key_exercises/io_operator_overload.cpp) · [输入输出流重载 2](./practical_exercises/key_exercises/io_operator.cpp)
- 模板与容器：[函数模板](./practical_exercises/key_exercises/func_temp.cpp) · [动态数组](./practical_exercises/key_exercises/array.cpp) · [类模板之栈](./practical_exercises/key_exercises/stack.cpp) · [类模板特化之数组](./practical_exercises/key_exercises/array_template.cpp) · [字典插入与查找](./practical_exercises/key_exercises/map_insert_look.cpp)
- 工程基础：[异常捕获](./practical_exercises/key_exercises/try.cpp) · [继承与封装](./practical_exercises/key_exercises/override.cpp) · [文件读写综合](./practical_exercises/key_exercises/read_file.cpp) · [输出格式化](./practical_exercises/key_exercises/output.cpp)

</details>

<details>
<summary><strong>3. 现代 C++ 新特性（cpp2.0/ 与在线 C++17/20/23 专栏）</strong></summary>

- **C++11 仓库示例（[`cpp2.0/cpp11/`](./cpp2.0/cpp11)）**：[Variadic Templates](./cpp2.0/cpp11/variadic) · [`nullptr`](./cpp2.0/cpp11/nullptr.cpp) · [`auto` 与范围 `for`](./cpp2.0/cpp11/auto.cpp) · [统一初始化](./cpp2.0/cpp11/uniform_initialization.cpp) · [`initializer_list`](./cpp2.0/cpp11/initializer.cpp) · [`explicit`](./cpp2.0/cpp11/explicit.cpp) · [`=default`/`=delete`](./cpp2.0/cpp11/default_delete.cpp) · [模板别名 `alias`](./cpp2.0/cpp11/alias.cpp) · [模板模板参数](./cpp2.0/cpp11/template_template.cpp) · [类型别名](./cpp2.0/cpp11/type_alias.cpp) · [`noexcept`](./cpp2.0/cpp11/noexcept.cpp) · [`override`](./cpp2.0/cpp11/override.cpp) · [`final`](./cpp2.0/cpp11/final.cpp) · [`decltype`](./cpp2.0/cpp11/decltype.cpp) · [Lambda](./cpp2.0/cpp11/lambda.cpp) · [右值引用](./cpp2.0/cpp11/rvalue.cpp) · [移动语义类](./cpp2.0/cpp11/move.cpp) · [自定义 Hash](./cpp2.0/cpp11/hash.cpp) · [`tuple`](./cpp2.0/cpp11/tuple.cpp)
- **C++17 / C++20 仓库示例**：[`cpp2.0/cpp17/`](./cpp2.0/cpp17)（[`std_variant.cpp`](./cpp2.0/cpp17/std_variant.cpp) · [`string_view_safety.cpp`](./cpp2.0/cpp17/string_view_safety.cpp) · [`structured_bindings.cpp`](./cpp2.0/cpp17/structured_bindings.cpp)）· [`cpp2.0/cpp20/`](./cpp2.0/cpp20)（[`concepts_and_ranges.cpp`](./cpp2.0/cpp20/concepts_and_ranges.cpp) · [`bit_cast_and_span.cpp`](./cpp2.0/cpp20/bit_cast_and_span.cpp)）
- **C++14 / 17 / 20 / 23 进阶指南（在线文档）**：[C++17 核心特性](https://light-city.github.io/stories_things/zh/modern-cpp/cpp17/) · [C++20 Concepts / Ranges / Coroutines / Modules](https://light-city.github.io/stories_things/zh/modern-cpp/cpp20/) · [C++23 `deducing this`](https://light-city.github.io/stories_things/zh/modern-cpp/cpp23/deducing-this/)

</details>

<details>
<summary><strong>4. GCC STL 源码剖析（src_analysis/stl/，15 篇）</strong></summary>

基于 GCC 4.9.1 标准库源码拆解底层数据结构与设计模式：

- 序列容器：[array](./src_analysis/stl/array.md) · [vector](./src_analysis/stl/vector.md) · [deque](./src_analysis/stl/deque.md) · [list](./src_analysis/stl/list.md) · [queue & stack](./src_analysis/stl/queue_stack.md)
- 关联与哈希容器：[rb_tree](./src_analysis/stl/rb_tree.md) · [set & multiset](./src_analysis/stl/set_multiset.md) · [map & multimap](./src_analysis/stl/map_multimap.md) · [hashtable](./src_analysis/stl/hashtable.md) · [myhashtable](./src_analysis/stl/myhashtable.md) · [unordered_map](./src_analysis/stl/unordered_map.md)
- 泛型基石：[typename](./src_analysis/stl/typename.md) · [traits 技法](./src_analysis/stl/traits.md) · [iterator 架构](./src_analysis/stl/iterator.md) · [STL 中的 EBO 空基类优化](./src_analysis/stl/谈谈STL设计之EBO优化.md)

</details>

<details>
<summary><strong>5. 并发编程、惯用法与设计模式</strong></summary>

- **并发编程（[`concurrency/`](./concurrency)）**：
  - *C++ Concurrency in Action*：[第一章](./concurrency/concurrency_v1/chapter1) · [第二章](./concurrency/concurrency_v1/chapter2)
  - *Threading in C++*：[线程介绍](./concurrency/Threading_In_CPlusPlus/1.thread) · [五种创建方式](./concurrency/Threading_In_CPlusPlus/2.create_type) · [`join` 与 `detach`](./concurrency/Threading_In_CPlusPlus/3.join_detach) · [`std::mutex`](./concurrency/Threading_In_CPlusPlus/4.mutex)
  - *原子内存序与缓存行对齐*：[`memory_order_acquire_release.cpp`](./concurrency/memory_order/memory_order_acquire_release.cpp)
- **C++ 惯用法（[`codingStyleIdioms/`](./codingStyleIdioms)）**：
  - [1. 类初始化列表](./codingStyleIdioms/1_classInitializers) · [2. 枚举类（`enum class`）替代传统枚举](./codingStyleIdioms/2_enumclass) · [3. RAII 资源获取即初始化](./codingStyleIdioms/3_RAII) · [4. Copy-and-Swap](./codingStyleIdioms/4_copy-swap) · [5. PImpl 编译防火墙](./codingStyleIdioms/5_pImpl)
- **设计模式（[`design_pattern/`](./design_pattern)）**：
  - [单例模式](./design_pattern/singleton) · [生产者-消费者模式](./design_pattern/producer_consumer) · [自注册工厂模式](./design_pattern/factory_registry) · [`weak_ptr` 线程安全观察者模式](./design_pattern/observer) · [现代 C++ 策略模式（`function`/`variant`/Policy）](./design_pattern/strategy)

</details>

<details>
<summary><strong>6. 课程笔记、调试工具与综合项目</strong></summary>

- **《现代 C++ 实战 30 讲》配套代码（[`learn_class/modern_cpp_30/`](./learn_class/modern_cpp_30)）**：
  - [堆、栈与 RAII](./learn_class/modern_cpp_30/RAII) · [手写智能指针](./learn_class/modern_cpp_30/smart_ptr) · [右值引用与移动语义](./learn_class/modern_cpp_30/reference)（含生命周期延长、引用折叠、完美转发、NRVO）· [容器 1](./learn_class/modern_cpp_30/container1) · [容器 2](./learn_class/modern_cpp_30/container2) · [异常](./learn_class/modern_cpp_30/exception) · [字面量与静态断言](./learn_class/modern_cpp_30/literalAssert) · [返回值优化](./learn_class/modern_cpp_30/obj) · [编译期多态](./learn_class/modern_cpp_30/compilerpoly) · [编译期计算](./learn_class/modern_cpp_30/compilercompute) · [SFINAE](./learn_class/modern_cpp_30/SFINAE) · [`constexpr`](./learn_class/modern_cpp_30/constexpr) · [函数对象与 Lambda](./learn_class/modern_cpp_30/functionLambda) · [内存模型与 `atomic`](./learn_class/modern_cpp_30/memorymodel_atomic)
- **工程与调试工具（[`tool/`](./tool)）**：
  - [容器快捷输出头文件 `output_container.h`](./tool/output/output_container.h) · [Jupyter Notebook 交互式运行 C++](./tool/像Python一样玩CC++.md) · [C++ Debug 工具 `dbg-macro`](./tool/C++的Debug工具dbg-macro.md) · [Linux 时光倒流调试器 `rr`](./tool/用rr来进行debug.md) · [C++ Insights 编译观察](https://cppinsights.io/)
- **综合项目与扩展**：
  - [综合实战项目导航](./proj/README.md) · [C++ `string` 与 `int` 互转总结](./extension/some_problem/string_int.md)

</details>

---

## 配套视频与扩展资料

| 期数 | B 站视频教程 | 主题 |
| :---: | :--- | :--- |
| 第 1 期 | [Step by Step 上手编译本项目](https://www.bilibili.com/video/BV1Rv4y1H7LB/) | 环境搭建与构建 |
| 第 2 期 | [免开发环境 Docker 上手](https://www.bilibili.com/video/BV1oz4y1a7Pu/) | 容器化开发 |
| 第 3 期 | [手把手共读 `HashTable`，彻底搞懂 C++ STL](https://www.bilibili.com/video/BV1o8411U7vy/) | STL 源码剖析 |
| 第 4 期 | [手把手共读 STL 之 `enable_shared_from_this`](https://www.bilibili.com/video/BV1du4y1w7Mg/) | 智能指针机制 |
| 第 5 期 | [从 C++11 `std::thread` 到 C++20 `std::jthread`](https://www.bilibili.com/video/BV1DH4y1g7gS/) | 线程源码剖析 |
| 第 6 期 | [共读 `condition_variable` 与 `condition_variable_any`](https://www.bilibili.com/video/BV13b421b7Am/) | 并发同步原语 |
| 第 7 期 | [手把手共读 STL 之 `std::mutex`](https://www.bilibili.com/video/BV1xm42157pq/) | 互斥锁源码 |
| 第 8 期 | [手把手共读 STL 之 RAII Lock](https://www.bilibili.com/video/BV1Ls421g7iq/) | 锁管理与 RAII |

- 飞书知识库：[互联网大厂面试实录](https://hmpy6adnp5.feishu.cn/docx/OitBdRB4KozIhTxQt7Ec7iFDnkc) · [拿下 Offer 必备面经](https://hmpy6adnp5.feishu.cn/docx/B1aCdVTUgoyJGYxtWV7cdvgRnxv)

---

## 参与贡献

欢迎通过 Issue 反馈代码或文档问题，也欢迎提交 Pull Request 补充新的 C++20/23 示例、源码剖析或跨平台修复。提交前请参阅：

- [贡献指南（CONTRIBUTING.md）](./CONTRIBUTING.md)
- [社区行为准则（CODE_OF_CONDUCT.md）](./CODE_OF_CONDUCT.md)
- [安全反馈政策（SECURITY.md）](./SECURITY.md)

---

## 社区交流

如需同步阅读专栏推送或加入 C++ 技术交流群，可关注微信公众号 **`guangcity`**（后台点击「联系我」获取入群方式）：

<table>
  <tbody>
    <tr>
      <td align="center" width="200">
        <img src="./img/wechat.jpg" alt="微信公众号 guangcity" width="160"><br>
        <sub>微信公众号：guangcity</sub>
      </td>
      <td align="center" width="200">
        <img src="./img/cpp.jpg" alt="C++ 技术社区" width="160"><br>
        <sub>知识星球</sub>
      </td>
    </tr>
  </tbody>
</table>

---

## 引用与开源协议

- 若在课程、论文或技术文档中引用本项目，可参考根目录的 [`CITATION.cff`](./CITATION.cff)。
- 本项目基于 [MIT License](./LICENSE) 开源。
