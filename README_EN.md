<div align="center">

<p align="center">
  <img src="./img/logo.png" alt="Stories About C++ | C++那些事" width="420">
</p>

# Stories About C++

<p align="center">
  <strong>A Structured Guide to Modern C++ (C++11–23), GCC STL Internals, Concurrency, and Systems Practice</strong>
</p>

<p align="center">
  <a href="./README.md">简体中文</a> ·
  <a href="./README_EN.md">English</a> ·
  <a href="https://light-city.github.io/stories_things/">Online Docs (EN)</a> ·
  <a href="https://light-city.github.io/stories_things/zh/">在线阅读（中文）</a> ·
  <a href="https://light-city.github.io/">Author Blog</a>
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
  <a href="https://light-city.github.io/stories_things/">
    <img src="https://img.shields.io/badge/docs-7%20Languages-purple?style=flat-square" alt="Online Docs">
  </a>
</p>

</div>

---

## Overview

**Stories About C++ (`CPlusPlusThings`)** is an open-source C++ knowledge base and compilable example repository for learners and systems engineers. It covers language fundamentals, object model mechanics, Modern C++ (C++11/14/17/20/23), GCC STL source-code internals, multithreaded concurrency, and production idioms.

- **Structured Progression**: Moves systematically from keywords and object layout (`vptr/vtable`, alignment) to STL container internals, memory ordering, and debugging tools.
- **Continuously Verified**: Ships with **250+ standalone C++ targets**, dual **CMake** and **Bazel (Bzlmod)** builds, and GitHub Actions CI across GCC and Clang.
- **7-Language Online Documentation**: Companion documentation site with full-text search and dark mode in **English / 简体中文 / 日本語 / Español / Русский / Português / हिन्दी**.

---

## Learning Roadmap

| Module | Key Topics | Online Documentation | Source Directory |
| :--- | :--- | :--- | :--- |
| **C++ Interview Q&A** | Memory layout, virtual tables, smart pointers, move semantics, STL internals, concurrency | [C++ Interview Questions & Answers](https://light-city.github.io/stories_things/cpp-interview-questions/) | Companion Examples |
| **Fundamentals & Memory** | `const`, `static`, `sizeof` alignment, `virtual` & `vptr/vtable`, macros, pointers vs references | [C++ Fundamentals & Internals](https://light-city.github.io/stories_things/cpp-things/) | [`basic_content/`](./basic_content) |
| **Modern C++ (11–23)** | Lambdas, move semantics, Concepts, Ranges, Modules, Coroutines, C++23 `deducing this` | [Modern C++20 Guide](https://light-city.github.io/stories_things/modern-cpp/cpp20/) · [C++23 deducing this](https://light-city.github.io/stories_things/modern-cpp/cpp23/deducing-this/) | [`cpp2.0/`](./cpp2.0) |
| **GCC STL Internals** | `vector`, `deque`, `list`, `rb_tree`, `hashtable`, `unordered_map`, iterator traits, EBO | [GCC STL Source Analysis](https://light-city.github.io/stories_things/stl-source-analysis/) | [`src_analysis/stl/`](./src_analysis/stl) |
| **Concurrency** | `std::thread`, mutexes, condition variables, atomics & memory ordering, false sharing | [C++ Concurrency Guide](https://light-city.github.io/stories_things/cpp-concurrency/) | [`concurrency/`](./concurrency) |
| **Idioms & Patterns** | RAII, PImpl compilation firewall, Copy-and-Swap, `enum class`, CRTP Singleton | [C++ Idioms](https://light-city.github.io/stories_things/cpp-idioms/) · [Singleton Pattern](https://light-city.github.io/stories_things/design-patterns/singleton-pattern/) | [`codingStyleIdioms/`](./codingStyleIdioms) · [`design_pattern/`](./design_pattern) |
| **Practice & Tooling** | 10-Day C++ Crash Course, operator/template drills, `dbg-macro`, C++ Insights, GDB/rr/ASan | [10-Day C++ Crash Course](https://light-city.github.io/stories_things/practical-exercises/10-day-cpp-crash-course/) | [`practical_exercises/`](./practical_exercises) · [`tool/`](./tool) |

---

## Repository Layout

```text
CPlusPlusThings/
├── basic_content/         # Core keywords, memory layout & object model (25 topics)
├── cpp2.0/                # Modern C++ (C++11+) language & library examples
├── src_analysis/stl/      # GCC STL container, iterator & traits source analysis
├── concurrency/           # Multithreading & C++ Concurrency in Action examples
├── codingStyleIdioms/     # RAII, PImpl, Copy-and-Swap & modern C++ idioms
├── design_pattern/        # Singleton, Producer-Consumer & common design patterns
├── practical_exercises/   # 10-day practice drills & key comprehensive exercises
├── learn_class/           # Modern C++ in Action (30 Lectures) companion code
├── tool/                  # Debugging tools (rr, dbg-macro), container printing & tooling
├── proj/                  # Curated hands-on C++ project guides
├── extension/             # Common engineering Q&A and notes
├── CMakeLists.txt         # Top-level CMake build & CTest smoke test suite
└── MODULE.bazel           # Bazel (Bzlmod) module build configuration
```

---

## Quick Start

### Prerequisites

- **Compiler**: GCC 9+, Clang 10+, or MSVC 2019+ (C++17 support)
- **Build System**: CMake 3.16+ (recommended) or Bazel 7+, or compile single files directly with `g++` / `clang++`

### Option 1: CMake (Recommended)

Works out of the box with CLion, VS Code (CMake Tools), and Visual Studio:

```bash
git clone https://github.com/Light-City/CPlusPlusThings.git
cd CPlusPlusThings

cmake -B build -DCMAKE_BUILD_TYPE=Debug -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build -j
ctest --test-dir build --output-on-failure

# Optional: run with AddressSanitizer + UBSan
cmake -B build-asan -DENABLE_ASAN=ON
cmake --build build-asan --target cpp2_0_cpp17__std_variant cpp2_0_cpp20__concepts_and_ranges -j
ctest --test-dir build-asan -R "cpp2_0_cpp" --output-on-failure
```

### Option 2: Bazel (Bzlmod)

Both `MODULE.bazel` and `WORKSPACE` are configured at the repository root:

```bash
bazel run //codingStyleIdioms/3_RAII:RAII
bazel run //concurrency/Threading_In_CPlusPlus/1.thread:intro
```

### Option 3: Docker (Zero Local Setup)

```bash
docker pull xingfranics/cplusplusthings:latest
```

### Option 4: Single-File Compilation

```bash
g++ -std=c++17 -Wall -Wextra -pthread basic_content/sizeof/blackclass.cpp -o blackclass && ./blackclass
```

The program prints a single number. Why is `sizeof(A)` nonzero when `A` has no data members? Print `sizeof(A[3])` as well and consider how adjacent elements get distinct addresses. Compare the examples on [empty classes, alignment and inheritance](https://light-city.github.io/stories_things/cpp-things/sizeof/?utm_source=github&utm_medium=referral&utm_campaign=cpp_labs&utm_content=quickstart_en).

---

## Complete Directory Index

<details>
<summary><strong>1. Fundamentals & Object Model (basic_content/, 25 topics)</strong></summary>

- [`const`](./basic_content/const) · [`static`](./basic_content/static) · [`this`](./basic_content/this) · [`inline`](./basic_content/inline)
- [`sizeof`](./basic_content/sizeof) · [Function Pointers](./basic_content/func_pointer) · [Pure Virtual & Abstract Classes](./basic_content/abstract) · [`vptr` & `vtable`](./basic_content/vptr_vtable)
- [`virtual`](./basic_content/virtual) · [`volatile`](./basic_content/volatile) · [`assert`](./basic_content/assert) · [Bit Fields](./basic_content/bit)
- [`extern`](./basic_content/extern) · [`struct`](./basic_content/struct) · [`struct` vs `class`](./basic_content/struct_class) · [`union`](./basic_content/union)
- [C-Style Polymorphism](./basic_content/c_poly) · [`explicit`](./basic_content/explicit) · [`friend`](./basic_content/friend) · [`using`](./basic_content/using)
- [`::` Scope Operator](./basic_content/maohao) · [`enum`](./basic_content/enum) · [`decltype`](./basic_content/decltype) · [Pointers & References](./basic_content/pointer_refer) · [Macros](./basic_content/macro)

</details>

<details>
<summary><strong>2. Practical Exercises (practical_exercises/)</strong></summary>

**10-Day Practice ([`practical_exercises/10_day_practice/`](./practical_exercises/10_day_practice))**

- [Day 1: Basic Syntax](./practical_exercises/10_day_practice/day1) · [Day 2: Recursion, Structs & Enums](./practical_exercises/10_day_practice/day2) · [Day 3: Functions I](./practical_exercises/10_day_practice/day3) · [Day 4: Functions II](./practical_exercises/10_day_practice/day4) · [Day 5: Inheritance & Polymorphism](./practical_exercises/10_day_practice/day5)
- [Day 6: Virtual Functions & Abstract Classes](./practical_exercises/10_day_practice/day6) · [Day 7: Operator Overloading](./practical_exercises/10_day_practice/day7) · [Day 8: Templates & STL](./practical_exercises/10_day_practice/day8) · [Day 9: Exceptions](./practical_exercises/10_day_practice/day9) · [Day 10: Files & Streams](./practical_exercises/10_day_practice/day10)

**Key Exercises ([`practical_exercises/key_exercises/`](./practical_exercises/key_exercises/))**

- Operator Overloading: [`operator[]`](./practical_exercises/key_exercises/bracket_overloading.cpp) · [`Clock::operator++`](./practical_exercises/key_exercises/clock.cpp) · [Type Cast Operator](./practical_exercises/key_exercises/operator_cast.cpp) · [`operator()`](./practical_exercises/key_exercises/operator_circle.cpp) · [Stream I/O I](./practical_exercises/key_exercises/io_operator_overload.cpp) · [Stream I/O II](./practical_exercises/key_exercises/io_operator.cpp)
- Templates & Containers: [Function Template](./practical_exercises/key_exercises/func_temp.cpp) · [Dynamic Array](./practical_exercises/key_exercises/array.cpp) · [Stack Template](./practical_exercises/key_exercises/stack.cpp) · [Array Template Specialization](./practical_exercises/key_exercises/array_template.cpp) · [Map Insert & Lookup](./practical_exercises/key_exercises/map_insert_look.cpp)
- Core Practice: [Exception Handling](./practical_exercises/key_exercises/try.cpp) · [Inheritance & Encapsulation](./practical_exercises/key_exercises/override.cpp) · [File Read/Write](./practical_exercises/key_exercises/read_file.cpp) · [Output Formatting](./practical_exercises/key_exercises/output.cpp)

</details>

<details>
<summary><strong>3. Modern C++ Features (cpp2.0/ & Online C++17/20/23 Guides)</strong></summary>

- **C++11 Repository Examples ([`cpp2.0/cpp11/`](./cpp2.0/cpp11))**: [Variadic Templates](./cpp2.0/cpp11/variadic) · [`nullptr`](./cpp2.0/cpp11/nullptr.cpp) · [`auto` & Range-based `for`](./cpp2.0/cpp11/auto.cpp) · [Uniform Initialization](./cpp2.0/cpp11/uniform_initialization.cpp) · [`initializer_list`](./cpp2.0/cpp11/initializer.cpp) · [`explicit`](./cpp2.0/cpp11/explicit.cpp) · [`=default`/`=delete`](./cpp2.0/cpp11/default_delete.cpp) · [Alias Templates](./cpp2.0/cpp11/alias.cpp) · [Template Template Parameters](./cpp2.0/cpp11/template_template.cpp) · [Type Aliases](./cpp2.0/cpp11/type_alias.cpp) · [`noexcept`](./cpp2.0/cpp11/noexcept.cpp) · [`override`](./cpp2.0/cpp11/override.cpp) · [`final`](./cpp2.0/cpp11/final.cpp) · [`decltype`](./cpp2.0/cpp11/decltype.cpp) · [Lambdas](./cpp2.0/cpp11/lambda.cpp) · [Rvalue References](./cpp2.0/cpp11/rvalue.cpp) · [Move-Aware Class](./cpp2.0/cpp11/move.cpp) · [Custom Hash](./cpp2.0/cpp11/hash.cpp) · [`std::tuple`](./cpp2.0/cpp11/tuple.cpp)
- **C++17 / C++20 Repository Examples**: [`cpp2.0/cpp17/`](./cpp2.0/cpp17) ([`std_variant.cpp`](./cpp2.0/cpp17/std_variant.cpp) · [`string_view_safety.cpp`](./cpp2.0/cpp17/string_view_safety.cpp) · [`structured_bindings.cpp`](./cpp2.0/cpp17/structured_bindings.cpp)) · [`cpp2.0/cpp20/`](./cpp2.0/cpp20) ([`concepts_and_ranges.cpp`](./cpp2.0/cpp20/concepts_and_ranges.cpp) · [`bit_cast_and_span.cpp`](./cpp2.0/cpp20/bit_cast_and_span.cpp))
- **C++14 / 17 / 20 / 23 Guides (Online Docs)**: [C++17 Features](https://light-city.github.io/stories_things/modern-cpp/cpp17/) · [C++20 Concepts, Ranges, Coroutines & Modules](https://light-city.github.io/stories_things/modern-cpp/cpp20/) · [C++23 `deducing this`](https://light-city.github.io/stories_things/modern-cpp/cpp23/deducing-this/)

</details>

<details>
<summary><strong>4. GCC STL Source Code Analysis (src_analysis/stl/, 15 articles)</strong></summary>

Deep dives into GCC 4.9.1 libstdc++ container internals and generic programming primitives:

- Sequence Containers: [array](./src_analysis/stl/array.md) · [vector](./src_analysis/stl/vector.md) · [deque](./src_analysis/stl/deque.md) · [list](./src_analysis/stl/list.md) · [queue & stack](./src_analysis/stl/queue_stack.md)
- Associative & Unordered Containers: [rb_tree](./src_analysis/stl/rb_tree.md) · [set & multiset](./src_analysis/stl/set_multiset.md) · [map & multimap](./src_analysis/stl/map_multimap.md) · [hashtable](./src_analysis/stl/hashtable.md) · [myhashtable](./src_analysis/stl/myhashtable.md) · [unordered_map](./src_analysis/stl/unordered_map.md)
- Generic Primitives: [typename](./src_analysis/stl/typename.md) · [traits](./src_analysis/stl/traits.md) · [iterator](./src_analysis/stl/iterator.md) · [Empty Base Optimization (EBO)](./src_analysis/stl/谈谈STL设计之EBO优化.md)

</details>

<details>
<summary><strong>5. Concurrency, Idioms & Design Patterns</strong></summary>

- **Concurrency ([`concurrency/`](./concurrency))**:
  - *C++ Concurrency in Action*: [Chapter 1](./concurrency/concurrency_v1/chapter1) · [Chapter 2](./concurrency/concurrency_v1/chapter2)
  - *Threading in C++*: [Introduction](./concurrency/Threading_In_CPlusPlus/1.thread) · [Five Ways to Create Threads](./concurrency/Threading_In_CPlusPlus/2.create_type) · [`join` and `detach`](./concurrency/Threading_In_CPlusPlus/3.join_detach) · [`std::mutex`](./concurrency/Threading_In_CPlusPlus/4.mutex)
  - *Atomic Memory Ordering & Cache-Line Alignment*: [`memory_order_acquire_release.cpp`](./concurrency/memory_order/memory_order_acquire_release.cpp)
- **C++ Idioms ([`codingStyleIdioms/`](./codingStyleIdioms))**:
  - [1. Member Initializer Lists](./codingStyleIdioms/1_classInitializers) · [2. Scoped Enums (`enum class`)](./codingStyleIdioms/2_enumclass) · [3. RAII](./codingStyleIdioms/3_RAII) · [4. Copy-and-Swap](./codingStyleIdioms/4_copy-swap) · [5. PImpl](./codingStyleIdioms/5_pImpl)
- **Design Patterns ([`design_pattern/`](./design_pattern))**:
  - [Singleton Pattern](./design_pattern/singleton) · [Producer-Consumer Pattern](./design_pattern/producer_consumer) · [Self-Registering Factory](./design_pattern/factory_registry) · [Thread-Safe `weak_ptr` Observer](./design_pattern/observer) · [Modern C++ Strategy (`function`/`variant`/Policy)](./design_pattern/strategy)

</details>

<details>
<summary><strong>6. Course Notes, Tooling & Projects</strong></summary>

- **Modern C++ in Action — 30 Lectures ([`learn_class/modern_cpp_30/`](./learn_class/modern_cpp_30))**:
  - [Heap, Stack & RAII](./learn_class/modern_cpp_30/RAII) · [Smart Pointers](./learn_class/modern_cpp_30/smart_ptr) · [Rvalues & Move Semantics](./learn_class/modern_cpp_30/reference) · [Containers I](./learn_class/modern_cpp_30/container1) · [Containers II](./learn_class/modern_cpp_30/container2) · [Exceptions](./learn_class/modern_cpp_30/exception) · [Literals & `static_assert`](./learn_class/modern_cpp_30/literalAssert) · [Return Value Optimization](./learn_class/modern_cpp_30/obj) · [Compile-Time Polymorphism](./learn_class/modern_cpp_30/compilerpoly) · [Compile-Time Computation](./learn_class/modern_cpp_30/compilercompute) · [SFINAE](./learn_class/modern_cpp_30/SFINAE) · [`constexpr`](./learn_class/modern_cpp_30/constexpr) · [Function Objects & Lambdas](./learn_class/modern_cpp_30/functionLambda) · [Memory Model & `std::atomic`](./learn_class/modern_cpp_30/memorymodel_atomic)
- **Tooling ([`tool/`](./tool))**:
  - [Container Pretty-Printer `output_container.h`](./tool/output/output_container.h) · [Interactive C++ in Jupyter](./tool/像Python一样玩CC++.md) · [`dbg-macro` Debugging](./tool/C++的Debug工具dbg-macro.md) · [Time-Travel Debugging with `rr`](./tool/用rr来进行debug.md) · [C++ Insights](https://cppinsights.io/)
- **Projects & Extensions**:
  - [Hands-On C++ Projects](./proj/README.md) · [Converting `std::string` to `int`](./extension/some_problem/string_int.md)

</details>

---

## Video Series & Additional Resources

| Ep. | Bilibili Video (Chinese) | Topic |
| :---: | :--- | :--- |
| 01 | [Step by Step: Building This Repository](https://www.bilibili.com/video/BV1Rv4y1H7LB/) | Build Setup |
| 02 | [Zero-Setup Docker Development Environment](https://www.bilibili.com/video/BV1oz4y1a7Pu/) | Docker Workflow |
| 03 | [Reading STL `HashTable` Source Together](https://www.bilibili.com/video/BV1o8411U7vy/) | STL Internals |
| 04 | [Reading STL `enable_shared_from_this` Together](https://www.bilibili.com/video/BV1du4y1w7Mg/) | Smart Pointers |
| 05 | [From C++11 `std::thread` to C++20 `std::jthread`](https://www.bilibili.com/video/BV1DH4y1g7gS/) | Threading Internals |
| 06 | [Reading `condition_variable` & `condition_variable_any`](https://www.bilibili.com/video/BV13b421b7Am/) | Synchronization |
| 07 | [Reading STL `std::mutex` Source Together](https://www.bilibili.com/video/BV1xm42157pq/) | Mutex Internals |
| 08 | [Reading STL RAII Lock Wrappers Together](https://www.bilibili.com/video/BV1Ls421g7iq/) | RAII Locks |

---

## Contributing

Contributions, bug fixes, new C++20/23 examples, and documentation improvements are welcome. Please review our project guidelines before opening an issue or pull request:

- [Contributing Guide](./CONTRIBUTING.md)
- [Code of Conduct](./CODE_OF_CONDUCT.md)
- [Security Policy](./SECURITY.md)

---

## Community

Follow the author's WeChat Official Account (**`guangcity`**) for Chinese articles and community group access:

<table>
  <tbody>
    <tr>
      <td align="center" width="200">
        <img src="./img/wechat.jpg" alt="WeChat Official Account guangcity" width="160"><br>
        <sub>WeChat: guangcity</sub>
      </td>
      <td align="center" width="200">
        <img src="./img/cpp.jpg" alt="C++ Community" width="160"><br>
        <sub>Knowledge Planet</sub>
      </td>
    </tr>
  </tbody>
</table>

---

## Citation & License

- If you cite this repository in coursework, papers, or technical articles, please see [`CITATION.cff`](./CITATION.cff).
- Released under the [MIT License](./LICENSE).
