#include <cassert>
#include <iostream>
#include <map>
#include <string>
#include <tuple>

struct Endpoint {
  std::string host;
  int port;
};

int main() {
  // 1. Struct decomposition
  Endpoint ep{"127.0.0.1", 8080};
  auto& [host, port] = ep;
  port = 9090;
  assert(ep.port == 9090 && host == "127.0.0.1");

  // 2. Map insertion with C++17 if-init statement + structured binding
  std::map<std::string, int> scores{{"alice", 95}};
  if (auto [it, inserted] = scores.try_emplace("bob", 88); inserted) {
    assert(it->first == "bob" && it->second == 88);
  } else {
    assert(false && "Expected insertion to succeed");
  }

  // 3. Range-for decomposition over associative container
  int total = 0;
  for (const auto& [name, score] : scores) {
    total += score;
    (void)name;
  }
  assert(total == 183);

  std::cout << "[cpp17/structured_bindings] total=" << total << '\n';
  return 0;
}
