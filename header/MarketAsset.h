#ifndef MARKETASSET_H
#define MARKETASSET_H

// Vereiste: correct protections (for header files)
// "Voorkomt dat deze header meerdere keren wordt gecompileerd als meerdere klassen MarketAsset.hpp includen."

#include <string>
#include <memory>
#include <ostream>
#include "util/RingBuffer.hpp"

namespace crypto::model {

class MarketAsset {
private:
    std::string m_id;
    std::string m_symbol;
    std::string m_name;
    double m_currentPrice{0.0};
    double m_change24h{0.0};
    unsigned char m_riskTier{1};
    unsigned char m_displayDecimals{2};

protected:
    util::RingBuffer<double> m_priceHistory;

public:
    MarketAsset();
    MarketAsset(std::string id, std::string symbol, std::string name,
                double price, unsigned char decimals = 2);
    MarketAsset(const MarketAsset& other);
    virtual ~MarketAsset() = default;

    // Pure virtual functions (= 0 means child classes MUST implement these)
    virtual double calculateVolatilityScore() const = 0;
    virtual std::string getAssetType() const = 0;
    virtual std::unique_ptr<MarketAsset> clone() const = 0;

    void updateMarketData(double newPrice, double change24h);
    void setRiskTier(unsigned char tier);

    const std::string& getId() const noexcept { return m_id; }
    const std::string& getSymbol() const noexcept { return m_symbol; }
    const std::string& getName() const noexcept { return m_name; }
    const util::RingBuffer<double>& getHistory() const noexcept { return m_priceHistory; }

    inline double getCurrentPrice() const noexcept { return m_currentPrice; }
    inline double getChange24h() const noexcept { return m_change24h; }

    friend std::ostream& operator<<(std::ostream& os, const MarketAsset& asset);
};

} // namespace crypto::model

#endif // MARKETASSET_H
