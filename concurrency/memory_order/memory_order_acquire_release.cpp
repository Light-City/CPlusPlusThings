#include <atomic>
#include <cassert>
#include <cstddef>
#include <iostream>
#include <string>
#include <thread>
#include <vector>

// Pad producer and consumer hot atomics to separate 64-byte cache lines to eliminate false sharing.
struct alignas(64) PaddedCounter {
  std::atomic<std::size_t> count{0};
};

// Lock-free single-producer / single-consumer handoff using acquire-release ordering.
struct MessageSlot {
  std::string payload;
  int checksum = 0;
  alignas(64) std::atomic<bool> ready{false};
};

int main() {
  // 1. memory_order_relaxed: safe for independent atomic counters where only atomicity matters.
  PaddedCounter workers[2];
  std::thread w0([&] {
    for (int i = 0; i < 10000; ++i) {
      workers[0].count.fetch_add(1, std::memory_order_relaxed);
    }
  });
  std::thread w1([&] {
    for (int i = 0; i < 10000; ++i) {
      workers[1].count.fetch_add(1, std::memory_order_relaxed);
    }
  });
  w0.join();
  w1.join();
  assert(workers[0].count.load(std::memory_order_relaxed) == 10000);
  assert(workers[1].count.load(std::memory_order_relaxed) == 10000);

  // 2. memory_order_release / memory_order_acquire: guarantees non-atomic writes before
  //    store(release) are visible after a matching load(acquire) observes true.
  MessageSlot slot;
  std::thread producer([&] {
    slot.payload = "columnar-batch-42";
    slot.checksum = 42;
    slot.ready.store(true, std::memory_order_release);
  });

  std::thread consumer([&] {
    while (!slot.ready.load(std::memory_order_acquire)) {
      std::this_thread::yield();
    }
    assert(slot.payload == "columnar-batch-42");
    assert(slot.checksum == 42);
  });

  producer.join();
  consumer.join();

  std::cout << "[concurrency/memory_order] relaxed + acquire/release verified\n";
  return 0;
}
