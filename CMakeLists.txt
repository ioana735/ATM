cmake_minimum_required(VERSION 3.30)
project(lab_3str)

set(CMAKE_CXX_STANDARD 20)

add_executable(lab_3str main.cpp
        Collection.h
        Tranzactie.h
        OrderedSet.h
        ATM.h
        ATM.cpp
)
