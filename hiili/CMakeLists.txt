cmake_minimum_required(VERSION 3.16)

project(h8 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(h8
  main.cpp
  src/emissionary.h
  src/emissionary.cpp
  src/trip.h
  src/trip.cpp
  src/plane.h
  src/plane.cpp
  src/train.h
  src/train.cpp
  src/parameter.h
)

install(TARGETS h8
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
