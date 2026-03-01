cmake_minimum_required(VERSION 4.1)
project(ejercicio7)

set(CMAKE_CXX_STANDARD 20)

add_executable(ejercicio7 main.cpp
        Animal.cpp
        Animal.h
        Mamifero.cpp
        Mamifero.h
        Perro.cpp
        Perro.h)
