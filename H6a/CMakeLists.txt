cmake_minimum_required(VERSION 3.10.0)
project(h6a VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_AUTOMOC ON)

# Qt6 lisää seuraava
find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(h6a main.cpp src/MyClass.h src/MyClass.cpp)

# Qt6 lisää seuraava
target_link_libraries(h6a
    Qt6::Core
)

target_include_directories(h6a PRIVATE src)

