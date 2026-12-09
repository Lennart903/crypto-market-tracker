#include "StableCoin.h"
#include <algorithm>
#include <cmath>

namespace crypto::model {

StableCoin::StableCoin(std::string id, std::string symbol, std::string name,
                       double price, double pegTarget)
    : CryptoCoin(std::move(id), std::move(symbol), std::move(name), price, 0.0),
    m_pegTarget(pegTarget) {}

double StableCoin::calculateVolatilityScore() const {
    // Bij een stablecoin telt elke kleine afwijking t.o.v. de $1.00-peg zwaar door
    return std::min(100.0, getPegDeviation() * 1000.0);
}

std::unique_ptr<MarketAsset> StableCoin::clone() const {
    return std::make_unique<StableCoin>(*this);
}

double StableCoin::getPegDeviation() const noexcept {
    return std::abs(getCurrentPrice() - m_pegTarget);
}

} // namespace crypto::model