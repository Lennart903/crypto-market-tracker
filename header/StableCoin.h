#ifndef STABLECOIN_H
#define STABLECOIN_H

#include "CryptoCoin.h"

namespace crypto::model {

class StableCoin : public CryptoCoin {
private:
    double m_pegTarget{1.0};

public:
    StableCoin(std::string id, std::string symbol, std::string name,
               double price, double pegTarget = 1.0);
    ~StableCoin() override = default;

    double calculateVolatilityScore() const override;
    std::string getAssetType() const override { return "Stablecoin"; }
    std::unique_ptr<MarketAsset> clone() const override;

    double getPegDeviation() const noexcept;
};

} // namespace crypto::model

#endif // STABLECOIN_HPP