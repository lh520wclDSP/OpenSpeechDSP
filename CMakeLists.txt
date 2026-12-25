cmake_minimum_required(VERSION 3.16)

project(code20261216)

add_executable(OpenSpeechDSP src/main.cpp src/math_utils.cpp)
target_include_directories(OpenSpeechDSP PRIVATE include)