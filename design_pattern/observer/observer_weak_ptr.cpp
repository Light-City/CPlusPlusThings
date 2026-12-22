#include <algorithm>
#include <cassert>
#include <iostream>
#include <memory>
#include <mutex>
#include <string>
#include <vector>

struct IEventListener {
  virtual ~IEventListener() = default;
  virtual void on_event(const std::string& topic, int value) = 0;
};

// Thread-safe subject using std::weak_ptr:
// 1. Eliminates dangling pointer Use-After-Free when an observer is destroyed.
// 2. Snapshots live shared_ptrs under lock and invokes callbacks OUTSIDE the lock to prevent deadlocks.
class EventBus {
 public:
  void subscribe(const std::shared_ptr<IEventListener>& listener) {
    std::lock_guard<std::mutex> lock(mu_);
    listeners_.push_back(listener);
  }

  void publish(const std::string& topic, int value) {
    std::vector<std::shared_ptr<IEventListener>> alive;
    {
      std::lock_guard<std::mutex> lock(mu_);
      auto it = listeners_.begin();
      while (it != listeners_.end()) {
        if (auto sp = it->lock()) {
          alive.push_back(std::move(sp));
          ++it;
        } else {
          it = listeners_.erase(it);  // Auto-prune expired observers
        }
      }
    }
    for (const auto& listener : alive) {
      listener->on_event(topic, value);
    }
  }

  std::size_t active_count() {
    std::lock_guard<std::mutex> lock(mu_);
    listeners_.erase(
        std::remove_if(listeners_.begin(), listeners_.end(),
                       [](const std::weak_ptr<IEventListener>& w) { return w.expired(); }),
        listeners_.end());
    return listeners_.size();
  }

 private:
  std::mutex mu_;
  std::vector<std::weak_ptr<IEventListener>> listeners_;
};

struct MetricsCollector final : IEventListener {
  int sum = 0;
  void on_event(const std::string&, int value) override { sum += value; }
};

int main() {
  EventBus bus;
  auto long_lived = std::make_shared<MetricsCollector>();
  bus.subscribe(long_lived);

  {
    auto short_lived = std::make_shared<MetricsCollector>();
    bus.subscribe(short_lived);
    bus.publish("qps", 10);
    assert(short_lived->sum == 10);
  }  // short_lived destroyed here without manual unsubscribe!

  bus.publish("qps", 25);
  assert(long_lived->sum == 35);
  assert(bus.active_count() == 1);

  std::cout << "[design_pattern/observer] sum=" << long_lived->sum << '\n';
  return 0;
}
