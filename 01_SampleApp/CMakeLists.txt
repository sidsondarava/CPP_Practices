cmake_minimum_required(VERSION 3.14...3.30)
project(my_proj LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Boost REQUIRED)
find_package(Threads REQUIRED)


add_executable(my_app sample.cpp)

target_include_directories(my_app PRIVATE ${Boost_INCLUDE_DIRS})

target_link_libraries(my_app PRIVATE
    Boost::boost
    Threads::Threads
    rt
)