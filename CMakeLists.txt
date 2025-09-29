cmake_minimum_required(VERSION 3.28)
project(utilslib C)

set(CMAKE_C_STANDARD 11)

add_library(utilslib STATIC src/sys.c)
target_include_directories(utilslib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(test test/main.c)
target_link_libraries(test PRIVATE utilslib)