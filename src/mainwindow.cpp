#include "MainWindow.h"

namespace crypto::ui {

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent),
      m_service(new network::MarketService(this)),
      m_chartWidget(new PriceChartWidget(this)),
      m_refreshTimer(new QTimer(this)) {
    setupUi();
}

void MainWindow::setupUi() {
    // TODO: Bouw layouts, knoppen (Add/Remove Coin), QTableWidget en koppel signals/slots
}

void MainWindow::refreshTable() {
    // TODO: Vul de tabel met gegevens uit m_watchBoard.getAssets()
}

void MainWindow::onAddCoinClicked() {
    // TODO: Voeg een nieuwe CryptoCoin, StableCoin of TokenAsset toe aan m_watchBoard
}

void MainWindow::onRemoveCoinClicked() {
    // TODO: Verwijder geselecteerde coin uit m_watchBoard
}

void MainWindow::onCoinSelected(int row) {
    Q_UNUSED(row);
    // TODO: Stuur prijshistoriek van geselecteerde coin naar m_chartWidget->setSeries(...)
}

void MainWindow::onMarketDataReceived(const std::map<std::string, std::pair<double, double>>& data) {
    Q_UNUSED(data);
    // TODO: Update koersen in m_watchBoard en roep refreshTable() aan
}

} // namespace crypto::ui