#ifndef TOKENASSET_H
#define TOKENASSET_H

#include "CryptoCoin.h"

namespace crypto::model {

class TokenAsset : public CryptoCoin {
private:
    std::string m_hostBlockchain;

public:
    TokenAsset(std::string id, std::string symbol, std::string name,
               double price, std::string hostBlockchain = "Ethereum");
    ~TokenAsset() override = default;

    double calculateVolatilityScore() const override;
    std::string getAssetType() const override { return "Token"; }
    std::unique_ptr<MarketAsset> clone() const override;

    const std::string& getHostBlockchain() const noexcept { return m_hostBlockchain; }
};

} // namespace crypto::model

#endif // TOKENASSET_HPP