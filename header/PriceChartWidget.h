#ifndef PRICECHARTWIDGET_H
#define PRICECHARTWIDGET_H

#include <QWidget>
#include <vector>

namespace crypto::ui {

class PriceChartWidget : public QWidget {
    Q_OBJECT
private:
    std::vector<double> m_prices;
    QString m_symbol;

public:
    explicit PriceChartWidget(QWidget* parent = nullptr);

public slots:
    void setSeries(const QString& symbol, const std::vector<double>& prices);

signals:
    void priceClicked(double priceLevel);

protected:
    void paintEvent(QPaintEvent* event) override;
    void mousePressEvent(QMouseEvent* event) override;
};

} // namespace crypto::ui

#endif // PRICECHARTWIDGET_H