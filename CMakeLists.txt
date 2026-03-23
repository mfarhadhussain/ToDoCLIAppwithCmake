cmake_minimum_required(VERSION 3.15)
project(TodoApp VERSION 1.0 LANGUAGES CXX DESCRIPTION "A CLI Todo App")

# Project-wide defaults
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Build type fallback for single-config generators
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Debug CACHE STRING "Choose the type of build." FORCE)
endif()

option(ENABLE_TESTING "Build unit tests" ON)
if(ENABLE_TESTING)
  enable_testing()
endif()

# Add directories in dependency order.
add_subdirectory(include)
add_subdirectory(src)
add_subdirectory(app)
if(ENABLE_TESTING)
  add_subdirectory(tests)
endif()
