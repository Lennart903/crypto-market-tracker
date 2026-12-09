#include "MarketAsset.h"
#include <stdexcept>

namespace crypto::model {

MarketAsset::MarketAsset()
    : m_id("unknown"), m_symbol("???"), m_name("Unknown"),
      m_currentPrice(0.0), m_change24h(0.0), m_priceHistory(60) {}

MarketAsset::MarketAsset(std::string id, std::string symbol, std::string name, double price)
    : m_id(std::move(id)), m_symbol(std::move(symbol)), m_name(std::move(name)),
      m_currentPrice(price), m_priceHistory(60) {
    if (price < 0.0) {
        throw std::invalid_argument("Koers mag niet negatief zijn");
    }
    m_priceHistory.push(price);
}

MarketAsset::MarketAsset(const MarketAsset& other)
    : m_id(other.m_id), m_symbol(other.m_symbol), m_name(other.m_name),
      m_currentPrice(other.m_currentPrice), m_change24h(other.m_change24h),
      m_riskTier(other.m_riskTier), m_priceHistory(other.m_priceHistory) {}

void MarketAsset::updateMarketData(double newPrice, double change24h) {
    if (newPrice < 0.0) return;
    m_currentPrice = newPrice;
    m_change24h = change24h;
    m_priceHistory.push(newPrice);
}

void MarketAsset::setRiskTier(unsigned char tier) {
    if (tier <= 5) {
        m_riskTier = tier;
    }
}

} // namespace crypto::model