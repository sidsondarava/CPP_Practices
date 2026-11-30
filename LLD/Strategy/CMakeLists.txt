cmake_minimum_required(VERSION 3.15)

project(Strategy LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

add_executable(strategy 
            Main.cpp
            CheckoutContext.h
            CheckoutContext.cpp
            PaymentStrategy.h
            PaymentStrategy.cpp
            )