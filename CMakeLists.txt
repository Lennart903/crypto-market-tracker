cmake_minimum_required(VERSION 3.19)
project(crypto_tracker LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

set(CMAKE_AUTOUIC_SEARCH_PATHS ${CMAKE_CURRENT_SOURCE_DIR}/ui)

qt_add_executable(crypto_tracker
    WIN32 MACOSX_BUNDLE
    src/main.cpp
    src/mainwindow.cpp
    header/mainwindow.h
    ui/mainwindow.ui
    header/MarketAsset.h
    header/CryptoCoin.h
    src/CryptoCoin.cpp
    src/MarketAsset.cpp
    header/RingBuffer.h
    header/StableCoin.h
    src/StableCoin.cpp
    header/TokenAsset.h
    src/TokenAsset.cpp
    header/WatchBoard.h
    src/WatchBoard.cpp
    header/MarketService.h
    src/MarketService.cpp
    header/PriceChartWidget.h
    src/PriceChartWidget.cpp
)

target_include_directories(crypto_tracker
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/header
)

target_link_libraries(crypto_tracker
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS crypto_tracker
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET crypto_tracker
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})