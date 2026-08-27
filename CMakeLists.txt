cmake_minimum_required(VERSION 3.20)
project(hello-fltk VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(hello-fltk src/main.cpp)

find_package(Git QUIET)

if(GIT_FOUND)
    # Komenda: git describe --tags --always
    execute_process(
        COMMAND ${GIT_EXECUTABLE} describe --tags --always
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
        OUTPUT_VARIABLE VERSION_FROM_GIT
        OUTPUT_STRIP_TRAILING_WHITESPACE
    )
else()
    # Flaga ratunkowa, gdy budowa bez zainstalowanego Git
    set(VERSION_FROM_GIT "unknown-version")
endif()

# Wygeneruj plik 'version.h' na podstawie szablonu 'version.h.in'
configure_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/version.h.in"
    "${CMAKE_CURRENT_BINARY_DIR}/version.h"
)
#target_include_directories(${PROJECT_NAME} PRIVATE ${CMAKE_CURRENT_BINARY_DIR})

if(TARGET fltk::fltk)
  # FLTK 1.4
  find_package(FLTK CONFIG REQUIRED)
  target_link_libraries(hello-fltk PRIVATE fltk::fltk)
else()
  # FLTK 1.3
  find_package(FLTK REQUIRED)
  target_include_directories(hello-fltk PRIVATE ${FLTK_INCLUDE_DIR} ${CMAKE_CURRENT_BINARY_DIR})
  target_link_libraries(hello-fltk PRIVATE ${FLTK_LIBRARIES})
endif()

