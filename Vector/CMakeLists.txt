cmake_minimum_required(VERSION 3.5)
project(Vector)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)




set (SRCS
    include/Vector.hpp
    src/Vector.cpp
    src/main.cpp
)


add_executable(${CMAKE_PROJECT_NAME} ${SRCS})
target_include_directories(Vector PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
