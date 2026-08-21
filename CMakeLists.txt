cmake_minimum_required(VERSION 3.15)
project(hello-fltk VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Wymuszenie trybu CONFIG – CMake szuka oficjalnej konfiguracji dostarczonej przez FLTK 1.4.5
find_package(FLTK CONFIG REQUIRED)

add_executable(hello-fltk src/main.cpp)

# Linkowanie nowoczesnego celu fltk::fltk (małe litery)
target_link_libraries(hello-fltk PRIVATE fltk::fltk)
