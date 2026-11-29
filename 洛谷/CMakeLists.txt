#哈基米写的配置文件
cmake_minimum_required(VERSION 4.2)
project(algorithm-notes)
set(CMAKE_CXX_STANDARD 14)
file(GLOB_RECURSE files "*.cpp")
foreach (file ${files})
    get_filename_component(name ${file} NAME_WE)
    add_executable(${name} ${file})
endforeach ()