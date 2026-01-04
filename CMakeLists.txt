cmake_minimum_required(VERSION 3.10)
project(PrimeNumber)
add_executable(main main.cpp prime.cpp)
add_executable(test tests.cpp prime.cpp)