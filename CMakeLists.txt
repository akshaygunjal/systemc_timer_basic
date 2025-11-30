cmake_minimum_required(VERSION 3.10)
project(timer_basic LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# SystemC paths
set(SYSTEMC_INCLUDE_DIR "/opt/systemc/include")
set(SYSTEMC_LIBRARY_DIR "/opt/systemc/lib")

# Create the executable
add_executable(timer_basic
    src/main.cpp
    src/timer_basic.h
)

# Add include directories
target_include_directories(timer_basic PUBLIC ${SYSTEMC_INCLUDE_DIR})

# Add library path
target_link_directories(timer_basic PUBLIC ${SYSTEMC_LIBRARY_DIR})

# Link SystemC library
target_link_libraries(timer_basic PUBLIC systemc)
