#include <cassert>
#include <functional>
#include <iostream>
#include <memory>
#include <string>
#include <unordered_map>

// Base product interface (e.g. compression codecs in a storage engine)
struct ICompressor {
  virtual ~ICompressor() = default;
  virtual std::string name() const = 0;
  virtual std::string compress(const std::string& raw) const = 0;
};

// Self-registering factory avoiding giant centralized switch-case blocks
class CompressorFactory {
 public:
  using Creator = std::function<std::unique_ptr<ICompressor>()>;

  static CompressorFactory& instance() {
    static CompressorFactory inst;
    return inst;
  }

  bool register_codec(std::string key, Creator creator) {
    return registry_.emplace(std::move(key), std::move(creator)).second;
  }

  std::unique_ptr<ICompressor> create(const std::string& key) const {
    auto it = registry_.find(key);
    return it != registry_.end() ? (it->second)() : nullptr;
  }

 private:
  std::unordered_map<std::string, Creator> registry_;
};

template <typename ConcreteCodec>
struct CodecRegistrar {
  explicit CodecRegistrar(const std::string& key) {
    CompressorFactory::instance().register_codec(
        key, [] { return std::make_unique<ConcreteCodec>(); });
  }
};

struct Lz4Compressor final : ICompressor {
  std::string name() const override { return "lz4"; }
  std::string compress(const std::string& raw) const override { return "lz4(" + raw + ")"; }
};

struct ZstdCompressor final : ICompressor {
  std::string name() const override { return "zstd"; }
  std::string compress(const std::string& raw) const override { return "zstd(" + raw + ")"; }
};

namespace {
const CodecRegistrar<Lz4Compressor> kRegLz4("lz4");
const CodecRegistrar<ZstdCompressor> kRegZstd("zstd");
}  // namespace

int main() {
  auto lz4 = CompressorFactory::instance().create("lz4");
  auto zstd = CompressorFactory::instance().create("zstd");
  auto unknown = CompressorFactory::instance().create("snappy");

  assert(lz4 && lz4->compress("block") == "lz4(block)");
  assert(zstd && zstd->compress("block") == "zstd(block)");
  assert(unknown == nullptr);

  std::cout << "[design_pattern/factory_registry] " << zstd->compress("payload") << '\n';
  return 0;
}
