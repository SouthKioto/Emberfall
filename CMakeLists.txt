cmake_minimum_required(VERSION 3.20)

project(Emberfall LANGUAGES CXX)

set(EMBERFALL_SOURCES
    src/main.cpp
    include/entities/Player.h
    include/entities/Character.h
    include/entities/Entity.h
    include/world/DrunkardWalkGenerator.h
    include/world/Map.h
    include/core/Game.h


    src/entities/Player.cpp
    src/entities/Character.cpp
    src/entities/Entity.cpp
    src/world/DrunkardWalkGenerator.cpp
    src/world/Map.cpp
    src/core/Game.cpp
)

add_executable(Emberfall ${EMBERFALL_SOURCES})

find_package(raylib QUIET)
if(raylib_FOUND)
  target_link_libraries(Emberfall PRIVATE raylib)
else()
  include(FetchContent)
  FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
)
  FetchContent_MakeAvailable(raylib)

  target_link_libraries(Emberfall PRIVATE raylib)
endif()

target_include_directories(Emberfall PRIVATE include)
