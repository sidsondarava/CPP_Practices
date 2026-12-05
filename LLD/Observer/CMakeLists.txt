cmake_minimum_required(VERSION 3.15)

project(Observer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

add_executable(Observer 
            Main.cpp
            StockPublisher.cpp
            StockPublisher.h
            IObserver.h
            PriceAlertWidget.cpp
            PriceAlertWidget.h
            StockTicker.cpp
            StockTicker.h
            )