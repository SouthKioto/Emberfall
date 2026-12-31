cmake_minimum_required(VERSION 3.20)

project(Emberfall LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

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

target_compile_features(Emberfall PRIVATE cxx_std_20)
target_compile_options(Emberfall PRIVATE -Wall -Wextra)

# Format: "NazwaPakietu|TargetDoLinkowania|URL_repozytorium|GIT_TAG"
set(PLUGIN_LIST
  "nlohmann_json|nlohmann_json::nlohmann_json|https://github.com/nlohmann/json.git|v3.12.0"
  "raylib|raylib|https://github.com/raysan5/raylib.git|6.2"
  "raygui|raygui|https://github.com/raysan5/raygui.git|5.0"
)


include(FetchContent)

foreach(ENTRY IN LISTS PLUGIN_LIST)

  if(ENTRY STREQUAL "")
    continue()
  endif()

  string(REPLACE "|" ";" PARTS "${ENTRY}")
  list(GET PARTS 0 PLUGIN_NAME)
  list(GET PARTS 1 PLUGIN_TARGET)
  list(GET PARTS 2 PLUGIN_REPO)
  list(GET PARTS 3 PLUGIN_TAG)

  message(STATUS "Sprawdzam plugin: ${PLUGIN_NAME} (${PLUGIN_TAG})")

  find_package(${PLUGIN_NAME} QUIET)
  if(${PLUGIN_NAME}_FOUND)
    target_link_libraries(Emberfall PRIVATE ${PLUGIN_TARGET})

    message(STATUS "Znaleziono lokalnie: ${PLUGIN_NAME} (${PLUGIN_TAG})")
  else()
    FetchContent_Declare(
      ${PLUGIN_NAME}
      GIT_REPOSITORY ${PLUGIN_REPO}
      GIT_TAG ${PLUGIN_TAG}
      GIT_SHALLOW TRUE
    )

    FetchContent_MakeAvailable(${PLUGIN_NAME})

    if(TARGET ${PLUGIN_TARGET})
      target_link_libraries(Emberfall PRIVATE ${PLUGIN_TARGET})
    elseif(EXISTS "${${PLUGIN_NAME}_SOURCE_DIR}/src")
      target_include_directories(Emberfall SYSTEM PRIVATE "${${PLUGIN_NAME}_SOURCE_DIR}/src")
    endif()

    message(STATUS "Pobrano z Github: ${PLUGIN_NAME} (${PLUGIN_TAG})")
  endif()
endforeach()

target_include_directories(Emberfall PRIVATE include)
