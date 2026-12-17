#include <cassert>
#include <iostream>
#include <string>
#include <string_view>

// Safe: returns a view into static storage duration string literal.
constexpr std::string_view default_protocol() noexcept {
  return "https";
}

// Zero-copy read-only parameter accepting const char*, std::string, and std::string_view.
std::string_view extract_host(std::string_view url) noexcept {
  const auto scheme_end = url.find("://");
  if (scheme_end != std::string_view::npos) {
    url.remove_prefix(scheme_end + 3);
  }
  const auto slash = url.find('/');
  return slash == std::string_view::npos ? url : url.substr(0, slash);
}

int main() {
  using namespace std::string_view_literals;

  constexpr std::string_view literal_sv = "https://light-city.github.io/stories_things/"sv;
  assert(default_protocol() == "https");
  assert(extract_host(literal_sv) == "light-city.github.io");

  const std::string owned = "http://example.org/docs/cpp17";
  assert(extract_host(owned) == "example.org");

  std::cout << "[cpp17/string_view_safety] host=" << extract_host(literal_sv) << '\n';
  return 0;
}
