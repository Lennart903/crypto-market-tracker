#ifndef CRYPTOCOIN_H
#define CRYPTOCOIN_H

#include "MarketAsset.h"

namespace crypto::model {

// Vereiste 4: useful and correct inheritance (explain why)
// "CryptoCoin erft alle gedeelde eigenschappen (id, symbool, koers en prijshistoriek) over van MarketAsset zodat deze code niet gedupliceerd hoeft te worden, en breidt dit uit met marktkapitalisatie (m_marketCap)."
//
// Vereiste 7: useful and correct base class
// "CryptoCoin is een concrete, instantieerbare klasse voor standaard Layer-1 munten (zoals Bitcoin en Ethereum) en fungeert tegelijk als basisklasse voor gespecialiseerde subtypen zoals StableCoin en TokenAsset."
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