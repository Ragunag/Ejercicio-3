cmake_minimum_required(VERSION 4.0)
project(Ejercicio_3)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Ejercicio_3
        Comentario.cpp
        Comentario.h
        Main.cpp
        Publicacion.cpp
        Publicacion.h
        Usuario.cpp
        Usuario.h)
