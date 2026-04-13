cmake_minimum_required(VERSION 4.1)
project(BibliotecaMusica)

set(CMAKE_CXX_STANDARD 20)

add_executable(BibliotecaMusica main.cpp
    Cancion.cpp
    Cancion.h
    App.h
    App.cpp)
