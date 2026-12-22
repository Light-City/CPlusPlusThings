#include <cassert>
#include <functional>
#include <iostream>
#include <variant>

// Paradigm 1: std::function runtime callable strategy (flexible, ergonomic)
class PricingCalculator {
 public:
  using StrategyFn = std::function<double(double)>;

  explicit PricingCalculator(StrategyFn fn) : strategy_(std::move(fn)) {}
  void set_strategy(StrategyFn fn) { strategy_ = std::move(fn); }
  double compute(double base_price) const { return strategy_(base_price); }

 private:
  StrategyFn strategy_;
};

// Paradigm 2: Zero-heap-allocation value-semantic strategy via std::variant
struct RegularPricing {
  constexpr double operator()(double p) const noexcept { return p; }
};
struct VipDiscount {
  double ratio = 0.8;
  constexpr double operator()(double p) const noexcept { return p * ratio; }
};
struct ThresholdMinus {
  double threshold = 100.0;
  double minus = 20.0;
  constexpr double operator()(double p) const noexcept { return p >= threshold ? p - minus : p; }
};

using PricingVariant = std::variant<RegularPricing, VipDiscount, ThresholdMinus>;

double apply_variant_strategy(const PricingVariant& strategy, double price) noexcept {
  return std::visit([price](const auto& s) { return s(price); }, strategy);
}

// Paradigm 3: Compile-time Template Policy (zero dispatch overhead, fully inlined)
template <typename Policy>
class PolicyPricer {
 public:
  explicit constexpr PolicyPricer(Policy p = Policy{}) : policy_(p) {}
  constexpr double compute(double price) const noexcept { return policy_(price); }

 private:
  Policy policy_;
};

int main() {
  // 1. std::function strategy
  PricingCalculator calc([](double p) { return p * 0.9; });
  assert(calc.compute(200.0) == 180.0);

  // 2. std::variant closed-set strategy (stack-only)
  PricingVariant v = ThresholdMinus{100.0, 25.0};
  assert(apply_variant_strategy(v, 120.0) == 95.0);
  v = VipDiscount{0.75};
  assert(apply_variant_strategy(v, 120.0) == 90.0);

  // 3. Compile-time policy (constexpr capable!)
  constexpr PolicyPricer<VipDiscount> vip_pricer{VipDiscount{0.5}};
  static_assert(vip_pricer.compute(80.0) == 40.0);

  std::cout << "[design_pattern/strategy] all 3 paradigms verified\n";
  return 0;
}
