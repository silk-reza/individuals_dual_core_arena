cmake_minimum_required(VERSION 4.1)
project(Individuals_game)

set(CMAKE_CXX_STANDARD 20)

add_executable(Individuals_game main.cpp
        SinglyLinkedList.cpp
        SinglyLinkedList.h)
