cmake_minimum_required(VERSION 4.2)
project(AI_Chess)

set(CMAKE_CXX_STANDARD 20)

add_executable(AI_Chess main.cpp
        Board.cpp
        Board.h
        Pieces.cpp
        Pieces.h)
