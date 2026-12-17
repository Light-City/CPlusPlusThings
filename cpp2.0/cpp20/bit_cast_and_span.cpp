#include <array>
#include <bit>
#include <cassert>
#include <cstdint>
#include <iostream>
#include <numeric>
#include <span>
#include <vector>

int sum_elements(std::span<const int> data) noexcept {
  return std::accumulate(data.begin(), data.end(), 0);
}

int main() {
  // 1. Safe, zero-overhead type punning with std::bit_cast (replaces UB reinterpret_cast)
  constexpr float f = 1.0f;
  constexpr auto bits = std::bit_cast<std::uint32_t>(f);
  static_assert(bits == 0x3f800000U);

  // 2. Non-owning contiguous view over C-arrays, std::array, and std::vector
  int raw[] = {1, 2, 3, 4};
  std::array<int, 3> arr{10, 20, 30};
  std::vector<int> vec{5, 10, 15};

  assert(sum_elements(raw) == 10);
  assert(sum_elements(arr) == 60);
  assert(sum_elements(vec) == 30);

  std::cout << "[cpp20/bit_cast_and_span] IEEE754(1.0f)=0x" << std::hex << bits << std::dec << '\n';
  return 0;
}
