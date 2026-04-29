cmake_minimum_required(VERSION 3.30)
project(LAB_2)

set(CMAKE_CXX_STANDARD 11)

add_executable(LAB_2 main.cpp
        vehicle.h
        vehicle.cpp
        showroom.cpp
        showroom.h
        dealership.cpp
        dealership.h
)
