cmake_minimum_required(VERSION 4.0)
project(unicesumar_aula8_parad_prog_54_C_OO)

set(CMAKE_CXX_STANDARD 20)

add_executable(unicesumar_aula8_parad_prog_54_C_OO main.cpp
        ex01_constructor/Pessoa.hpp
        ex01_constructor/Pessoa.cpp
        ex02_init_list/Ponto.hpp
        ex02_init_list/Ex02.hpp
        ex02_init_list/Ex02.cpp
        ex01_constructor/Ex01.cpp
        ex02_init_list/Ponto.cpp
        ex03_special_ctors/Buffer.cpp
        ex03_special_ctors/Ex03.cpp
        ex04_integrated/Ex04.cpp
        ex04_integrated/FileWrapper.cpp
        ex05_patterns/Ex05.cpp
        ex05_patterns/Patterns.cpp)
