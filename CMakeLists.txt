cmake_minimum_required(VERSION 4.0)
project(ACM_Pong)

set(CMAKE_CXX_STANDARD 20)

add_executable(ACM_Pong main.cpp
        Launcher.h
        Aim.h
        vision.h
        launcher.cpp
        vision.cpp
        aim.cpp)
