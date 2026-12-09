#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>
#include "WatchBoard.h"
#include "MarketService.h"
#include "PriceChartWidget.h"

namespace crypto::ui {

class MainWindow : public QMainWindow {
    Q_OBJECT
private:
    storage::WatchBoard m_watchBoard;
    network::MarketService* m_service;
    PriceChartWidget* m_chartWidget;
    QTimer* m_refreshTimer;

    void setupUi();
    void refreshTable();

public:
    explicit MainWindow(QWidget* parent = nullptr);
    ~MainWindow() override = default;

private slots:
    void onAddCoinClicked();
    void onRemoveCoinClicked();
    void onCoinSelected(int row);
    void onMarketDataReceived(const std::map<std::string, std::pair<double, double>>& data);
};

} // namespace crypto::ui

#endif // MAINWINDOW_H