#include "CryptoCoin.h"
#include <algorithm>
#include <cmath>

namespace crypto::model {

CryptoCoin::CryptoCoin()
    : CryptoCoin("bitcoin", "BTC", "Bitcoin", 0.0, 0.0) {}

CryptoCoin::CryptoCoin(std::string id, std::string symbol, std::string name,
                       double price, double marketCap)
    : MarketAsset(std::move(id), std::move(symbol), std::move(name), price, 2),
      m_marketCap(marketCap) {}

CryptoCoin::CryptoCoin(const CryptoCoin& other)
    : MarketAsset(other), m_marketCap(other.m_marketCap) {}

double CryptoCoin::calculateVolatilityScore() const {
    return std::min(100.0, std::abs(getChange24h()) * 4.5);
}

std::unique_ptr<MarketAsset> CryptoCoin::clone() const {
    return std::make_unique<CryptoCoin>(*this);
}

} // namespace crypto::model