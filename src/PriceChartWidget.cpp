#include "PriceChartWidget.h"
#include <QPainter>

namespace crypto::ui {

PriceChartWidget::PriceChartWidget(QWidget* parent)
    : QWidget(parent) {}

void PriceChartWidget::setSeries(const QString& symbol, const std::vector<double>& prices) {
    m_symbol = symbol;
    m_prices = prices;
    update();
}

void PriceChartWidget::paintEvent(QPaintEvent* event) {
    Q_UNUSED(event);
    QPainter painter(this);
    // TODO: Teken assen en koerslijn op basis van m_prices
}

void PriceChartWidget::mousePressEvent(QMouseEvent* event) {
    Q_UNUSED(event);
    // TODO: Bereken geklikt prijsniveau en emit priceClicked(...)
}

} // namespace crypto::ui