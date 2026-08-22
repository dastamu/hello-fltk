cmake_minimum_required(VERSION 3.20)
project(hello-fltk VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(hello-fltk src/main.cpp)


if(TARGET fltk::fltk)
  # FLTK 1.4
  find_package(FLTK CONFIG REQUIRED)
  target_link_libraries(hello-fltk PRIVATE fltk::fltk)
else()
  # FLTK 1.3
  find_package(FLTK REQUIRED)
  target_include_directories(hello-fltk PRIVATE ${FLTK_INCLUDE_DIR})
  target_link_libraries(hello-fltk PRIVATE ${FLTK_LIBRARIES})
endif()

