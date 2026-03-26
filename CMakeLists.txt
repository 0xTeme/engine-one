cmake_minimum_required(VERSION 3.24)
project(engineone)

# find libraries
find_package(glfw3 REQUIRED)
find_package(glew REQUIRED)

# create the library target
add_executable(${PROJECT_NAME} src/main.cpp)

# link libraries to target
target_link_libraries(${PROJECT_NAME} glfw3)
target_link_libraries(${PROJECT_NAME} GLEW:GLEW)
