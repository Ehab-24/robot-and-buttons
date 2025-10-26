cmake_minimum_required(VERSION 3.10)
project(my_app)

set(CMAKE_CXX_FLAGS_RELEASE "${CMAKE_CXX_FLAGS_RELEASE} -O3")
add_executable(my_app main.cc)
