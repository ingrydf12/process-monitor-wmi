cmake_minimum_required(VERSION 3.20)

project(WindowsProcessListener)

set(CMAKE_CXX_STANDARD 20)

add_executable(
    WindowsProcessListener
    src/main.cpp
    src/model/
    src/manager/ProcessMonitor.cpp
    src/manager/include/
)