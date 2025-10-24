cmake_minimum_required(VERSION 3.10)

project(SistemaAlquiler VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Archivos fuente en carpeta src/
add_executable(alquiler
    src/main.cpp
    src/vehiculo.cpp
    src/auto.cpp
    src/bici.cpp
    src/sistema.cpp
)

# Incluir los headers desde la carpeta include/
target_include_directories(alquiler PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

