#ifndef MARKETSERVICE_H
#define MARKETSERVICE_H

#include <QObject>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <vector>
#include <string>
#include <map>
#include <utility>

namespace crypto::network {

class MarketService : public QObject {
    Q_OBJECT
private:
    QNetworkAccessManager* m_netManager;

public:
    explicit MarketService(QObject* parent = nullptr);
    void fetchPrices(const std::vector<std::string>& coinIds);

private slots:
    void onReplyFinished(QNetworkReply* reply);

signals:
    void pricesUpdated(const std::map<std::string, std::pair<double, double>>& data);
    void networkError(const QString& errorMsg);
};

} // namespace crypto::network

#endif // MARKETSERVICE_HPP