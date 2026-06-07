cmake_minimum_required(VERSION 3.20)
project(classes-example) 

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_CXX_EXTENSIONS false) #this might screw up portability if on windows

set(CMAKE_EXPORT_COMPILE_COMMANDS true) #need this to make clangd lsp work properly, as it tells lsp where proj root is, etc.

add_executable(classes-example
    main.cpp
    classes-example.cpp
)
target_compile_options(classes-example PRIVATE
    $<$<CXX_COMPILER_ID:GNU,CLANG>:-Wall -Wextra -Wpedantic -g>
    $<$<CXX_COMPILER_ID:MSVC>:/W4 /Zi>
)

