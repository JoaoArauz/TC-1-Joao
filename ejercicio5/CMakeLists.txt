cmake_minimum_required(VERSION 4.1)
project(ejercicio5)

set(CMAKE_CXX_STANDARD 20)

add_executable(ejercicio5 main.cpp
        Vehiculo.cpp
        Vehiculo.h
        Automovil.cpp
        Automovil.h
        Moto.cpp
        Moto.h)
