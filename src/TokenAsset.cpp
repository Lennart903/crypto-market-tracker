#include "TokenAsset.cpp"
#include <algorithm>
#include <cmath>

namespace crypto::model {

TokenAsset::TokenAsset(std::string id, std::string symbol, std::string name,
                       double price, std::string hostBlockchain)
    : CryptoCoin(std::move(id), std::move(symbol), std::move(name), price, 0.0),
    m_hostBlockchain(std::move(hostBlockchain)) {}

double TokenAsset::calculateVolatilityScore() const {
    return std::min(100.0, std::abs(getChange24h()) * 5.2);
}

std::unique_ptr<MarketAsset> TokenAsset::clone() const {
    return std::make_unique<TokenAsset>(*this);
}

} // namespace crypto::model