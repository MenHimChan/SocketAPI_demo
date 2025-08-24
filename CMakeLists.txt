# 设置CMake的最低版本和项目名
cmake_minimum_required(VERSION 3.10)
project(websocket_demo LANGUAGES CXX C)

# 设置C++标准
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

# 添加server可执行文件
add_executable(server server.cpp)

# 添加client可执行文件
add_executable(client client.cpp)
