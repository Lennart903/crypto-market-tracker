#include "WatchBoard.h"

namespace crypto::storage {

void WatchBoard::addAsset(std::unique_ptr<model::MarketAsset> asset) {
    if (asset != nullptr) {
        m_assets.push_back(std::move(asset));
    }
}

bool WatchBoard::removeAsset(const std::string& symbol) {
    // TODO: Zoek op symbool en verwijder uit m_assets
    return false;
}

model::MarketAsset* WatchBoard::findBySymbol(const std::string& symbol) const {
    for (const auto& asset : m_assets) {
        if (asset->getSymbol() == symbol) {
            return asset.get();
        }
    }
    return nullptr;
}

double WatchBoard::calculateTotalPortfolioRisk() const {
    if (m_assets.empty()) return 0.0;

    double totalRisk = 0.0;
    // Vereiste 5: useful and correct polymorphism (explain why)
    // "Door polymorfisme toe te passen op een collectie van MarketAsset-pointers kunnen we hieronder in één lus over zowel CryptoCoins, StableCoins als TokenAssets itereren en per munttype automatisch de juiste volatiliteitsformule uitvoeren zonder if/else-typechecks."
    for (const auto& asset : m_assets) {
        totalRisk += asset->calculateVolatilityScore();
    }
    return totalRisk / static_cast<double>(m_assets.size());
}

void WatchBoard::saveToFile(const std::filesystem::path& filePath) const {
    // TODO: Schrijf m_assets weg naar JSON-bestand
}

void WatchBoard::loadFromFile(const std::filesystem::path& filePath) {
    // TODO: Lees JSON-bestand in en reconstrueer de juiste subklassen
}

} // namespace crypto::storage