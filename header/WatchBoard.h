#ifndef WATCHBOARD_H
#define WATCHBOARD_H

#include <vector>
#include <memory>
#include <string>
#include <filesystem>
#include "MarketAsset.h"

namespace crypto::storage {

class WatchBoard {
private:
    std::vector<std::unique_ptr<model::MarketAsset>> m_assets;

public:
    WatchBoard() = default;
    ~WatchBoard() = default;

    void addAsset(std::unique_ptr<model::MarketAsset> asset);
    bool removeAsset(const std::string& symbol);
    model::MarketAsset* findBySymbol(const std::string& symbol) const;

    double calculateTotalPortfolioRisk() const;
    void saveToFile(const std::filesystem::path& filePath) const;
    void loadFromFile(const std::filesystem::path& filePath);

    const std::vector<std::unique_ptr<model::MarketAsset>>& getAssets() const noexcept {
        return m_assets;
    }
};

} // namespace crypto::storage

#endif // WATCHBOARD_HPP