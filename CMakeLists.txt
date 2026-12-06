cmake_minimum_required(VERSION 3.16)
project(peek)

# Find the system-installed SDL3 package
find_package(SDL3 REQUIRED CONFIG REQUIRED COMPONENTS SDL3-shared)

# Create your executable
add_executable(peek src/main.c)

# Link SDL3 (automatically adds /usr/local/include so #include <SDL3/SDL.h> works)
target_link_libraries(peek PRIVATE SDL3::SDL3)
