cmake_minimum_required(VERSION 4.1)
project(TC1)

set(CMAKE_CXX_STANDARD 20)

add_executable(TC1 main.cpp
        cmake-build-debug/Animal.cpp
        cmake-build-debug/Animal.h
        cmake-build-debug/Mamifero.cpp
        cmake-build-debug/Mamifero.h
        cmake-build-debug/Perro.cpp
        cmake-build-debug/Perro.h)
