# Make CMake 3.16 the minimum and add 3.19 versions for presets supports
cmake_minimum_required(VERSION 3.16..3.19)

# Master/Root Projet info and settings
project("Anime-Fetch" 
VERSION 0.0.0.10
DESCRIPTION "A neofetch-inspired utility that fetch you system info with a OS-Tan."
)

# Set the language to C++ 17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# make sure compile_command.json is created
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Add Compilers Warning
include(CompilerWarnings.cmake)

# build the shared library
add_subdirectory(libs)

# Build the cli interface
add_subdirectory(anime-fetch-cli)

# Build the GUI interface
add_subdirectory(anime-fetch-gui)
