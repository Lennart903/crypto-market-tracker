#ifndef CRYPTOCOIN_H
#define CRYPTOCOIN_H

#pragma once
#include "MarketAsset.h"

namespace crypto::model {

class CryptoCoin : public MarketAsset {
private:
    double m_marketCap{0.0};

public:
    CryptoCoin();
    CryptoCoin(std::string id, std::string symbol, std::string name,
               double price, double marketCap = 0.0);
    CryptoCoin(const CryptoCoin& other);
    ~CryptoCoin() override = default;

    double calculateVolatilityScore() const override;
    std::string getAssetType() const override { return "Coin"; }
    std::unique_ptr<MarketAsset> clone() const override;

    double getMarketCap() const noexcept { return m_marketCap; }
};

} // namespace crypto::model

#endif // CRYPTOCOIN_H
