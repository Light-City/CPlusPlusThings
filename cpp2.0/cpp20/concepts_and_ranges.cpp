#include <cassert>
#include <concepts>
#include <iostream>
#include <ranges>
#include <vector>

template <typename T>
concept Arithmetic = std::integral<T> || std::floating_point<T>;

template <Arithmetic T>
constexpr T square(T x) noexcept {
  return x * x;
}

int main() {
  static_assert(square(5) == 25);
  static_assert(square(2.5) == 6.25);

  const std::vector<int> nums{1, 2, 3, 4, 5, 6};
  auto even_squares = nums | std::views::filter([](int n) { return n % 2 == 0; }) |
                      std::views::transform([](int n) { return square(n); });

  std::vector<int> result;
  for (int v : even_squares) {
    result.push_back(v);
  }
  assert((result == std::vector<int>{4, 16, 36}));

  std::cout << "[cpp20/concepts_and_ranges] count=" << result.size() << '\n';
  return 0;
}
