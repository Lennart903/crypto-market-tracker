#include <QApplication>
#include "MainWindow.h"

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);

    crypto::ui::MainWindow window;
    window.setWindowTitle("CryptoWatch - Market Tracker");
    window.resize(1000, 650);
    window.show();

    return app.exec();
}