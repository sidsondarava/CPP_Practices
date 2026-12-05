cmake_minimum_required(VERSION 3.15)

project(State LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

add_executable(singleton 
            Main.cpp
            ConfigurationManager.h
            )