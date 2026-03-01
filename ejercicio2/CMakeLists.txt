cmake_minimum_required(VERSION 4.1)
project(ejercicio2)

set(CMAKE_CXX_STANDARD 20)

add_executable(ejercicio2 main.cpp
        Animal.cpp
        Animal.h
        Mamifero.cpp
        Mamifero.h
        Perro.cpp
        Perro.h)
