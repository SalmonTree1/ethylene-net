cmake_minimum_required(VERSION 3.16)
project(EthyleneNet VERSION 1.0 LANGUAGES CXX)

# modern C++ standard globally and strictly
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# external dependencies
find_package(nlohmann_json 3.2.0 REQUIRED)
find_package(nlohmann_json 3.2.0 REQUIRED)

# ONLY .cpp implementation files belong here
set(SOURCES
    src/core/ConfigLoader.cpp
    src/main.cpp
)

# executable target
add_executable(ethylene_net ${SOURCES})

# include path configuration
target_include_directories(ethylene_net PRIVATE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

# external dependencies
target_link_libraries(ethylene_net PRIVATE 
    nlohmann_json::nlohmann_json
)

# compiler warnings 
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(ethylene_net PRIVATE -Wall -Wextra -Werror -Wpedantic)
elseif(MSVC)
    target_compile_options(ethylene_net PRIVATE /W4 /WX)
endif()