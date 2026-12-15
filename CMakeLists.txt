cmake_minimum_required(VERSION 3.16)

project(TodoConsole LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(TodoConsole
    main.cpp
    task.cpp
    todolist.cpp
    category.cpp
    reminder.cpp
)

target_link_libraries(TodoConsole PRIVATE Qt6::Core)