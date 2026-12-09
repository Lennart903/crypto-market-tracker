#include "MarketService.h"

namespace crypto::network {

MarketService::MarketService(QObject* parent)
    : QObject(parent), m_netManager(new QNetworkAccessManager(this)) {
    connect(m_netManager, &QNetworkAccessManager::finished,
            this, &MarketService::onReplyFinished);
}

void MarketService::fetchPrices(const std::vector<std::string>& coinIds) {
    // TODO: Bouw CoinGecko API URL op met coinIds en verstuur GET-request
}

void MarketService::onReplyFinished(QNetworkReply* reply) {
    // TODO: Parse JSON-response en emit pricesUpdated(...)
    reply->deleteLater();
}

} // namespace crypto::network