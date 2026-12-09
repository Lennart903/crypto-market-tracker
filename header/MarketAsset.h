#ifndef MARKETASSET_H
#define MARKETASSET_H

#include <string>
#include <memory>
#include "RingBuffer.h"

namespace crypto::model {

// Vereiste 2: useful and correct abstraction (explain why)
// "MarketAsset abstraheert de interne werking van de prijsringbuffer en risicoberekeningen achter eenvoudige methodes zoals updateMarketData() en calculateVolatilityScore(), zodat de UI en WatchBoard geen interne array-logica hoeven te kennen."
//
// Vereiste 8: useful and correct abstract base class
// "MarketAsset definieert via pure virtual functies (= 0) de verplichte blauwdruk voor alle verhandelbare assets, verhindert dat een betekenisloos generiek asset aangemaakt wordt en maakt toekomstige uitbreiding naar aandelen of ETF's mogelijk."
class MarketAsset {
    // Vereiste 3: useful and correct encapsulation (explain why)
    // "Alle gevoelige datavelden zoals m_currentPrice en m_riskTier zijn private afgeschermd en kunnen enkel via gecontroleerde methodes (zoals updateMarketData en setRiskTier) aangepast worden, waardoor ongeldige waarden zoals negatieve koersen onmogelijk zijn."
private:
    std::string m_id;
    std::string m_symbol;
    std::string m_name;
    double m_currentPrice{0.0};
    double m_change24h{0.0};
    unsigned char m_riskTier{1};

protected:
    // Vereiste 6: useful and correct object composition (explain why)
    // "Elke MarketAsset bezit zijn eigen RingBuffer<double> voor de prijshistoriek (has-a relatie); wanneer een coin uit het watchboard verwijderd wordt, wordt zijn bijhorende prijshistoriek automatisch mee vernietigd."
    util::RingBuffer<double> m_priceHistory;

public:
    MarketAsset();
    MarketAsset(std::string id, std::string symbol, std::string name, double price);
    MarketAsset(const MarketAsset& other);

    // Vereiste 9: useful and correct virtual function
    // "De virtual destructor garandeert dat bij het verwijderen van een afgeleid object (zoals StableCoin) via een MarketAsset-pointer ook de destructor van de subklasse wordt uitgevoerd zonder memory leaks. De pure virtual functies dwingen elke subklasse tot een eigen implementatie."
    virtual ~MarketAsset() = default;

    virtual double calculateVolatilityScore() const = 0;
    virtual std::string getAssetType() const = 0;
    virtual std::unique_ptr<MarketAsset> clone() const = 0;

    void updateMarketData(double newPrice, double change24h);
    void setRiskTier(unsigned char tier);

    const std::string& getId() const noexcept { return m_id; }
    const std::string& getSymbol() const noexcept { return m_symbol; }
    const std::string& getName() const noexcept { return m_name; }
    const util::RingBuffer<double>& getHistory() const noexcept { return m_priceHistory; }
    double getCurrentPrice() const noexcept { return m_currentPrice; }
    double getChange24h() const noexcept { return m_change24h; }
};

} // namespace crypto::model

#endif // MARKETASSET_HPP