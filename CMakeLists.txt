cmake_minimum_required(VERSION 3.10)
project(websocket_demo LANGUAGES CXX C)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

# 指定include目录
add_library(tcp_socket STATIC
    src/tcp_socket.cpp
)
add_library(aid_fun STATIC
    src/aid_fun.cpp
)
        
# 指定头文件搜索路径（库的 public include）
target_include_directories(tcp_socket PUBLIC 
    ${CMAKE_SOURCE_DIR}/includes
)
target_include_directories(aid_fun PUBLIC 
    ${CMAKE_SOURCE_DIR}/includes
)

# 照样能编译demo
add_subdirectory(demo)

add_executable(main
    src/main.cpp
)

target_link_libraries(main PRIVATE tcp_socket aid_fun)