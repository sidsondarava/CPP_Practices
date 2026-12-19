cmake_minimum_required(VERSION 3.15)

project(misc_impl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

add_executable(string 
            Main.cpp
            String.h
            String.cpp
            )