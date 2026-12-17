#include <cassert>
#include <iostream>
#include <string>
#include <variant>

struct NonDefault {
  explicit NonDefault(int v) : value(v) {}
  int value;
};

template <class... Ts>
struct overloaded : Ts... {
  using Ts::operator()...;
};
template <class... Ts>
overloaded(Ts...) -> overloaded<Ts...>;

int main() {
  // 1. std::monostate allows default construction when no alternative is default-constructible.
  std::variant<std::monostate, NonDefault, std::string> state;
  assert(std::holds_alternative<std::monostate>(state));

  // 2. In-place construction avoids temporary objects.
  state.emplace<NonDefault>(42);
  assert(state.index() == 1);
  if (const auto* p = std::get_if<NonDefault>(&state)) {
    assert(p->value == 42);
  } else {
    assert(false && "Expected NonDefault");
  }

  // 3. Exhaustive std::visit matching with the overloaded helper.
  state = std::string("modern-cpp");
  std::string summary = std::visit(
      overloaded{
          [](std::monostate) { return std::string("empty"); },
          [](const NonDefault& nd) { return "int:" + std::to_string(nd.value); },
          [](const std::string& s) { return "str:" + s; },
      },
      state);

  assert(summary == "str:modern-cpp");
  std::cout << "[cpp17/std_variant] " << summary << '\n';
  return 0;
}
