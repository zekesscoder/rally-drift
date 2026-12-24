cmake_minimum_required(VERSION 3.20) #Set the minimum required version of CMake to 3.20
project(rally-drift LANGUAGES CXX) #Set the project name to "rally-drift" and specify that it uses C++ as the programming language

if(NOT CMAKE_BUILD_TYPE) #If the CMAKE_BUILD_TYPE variable is not set, set it to Debug
    set(CMAKE_BUILD_TYPE Debug)
endif()

set(CMAKE_CXX_STANDARD_REQUIRED ON) #Set the C++ standard to be required
set(CMAKE_CXX_STANDARD 17) #Set the C++ standart to C++17
set(CMAKE_CXX_EXTENSIONS OFF) #Set the C++ standard to not use compiler-specific extensions
set(CMAKE_CXX_FLAGS "-Werror -Wall -Wextra -Wpedantic") #Set the C++ compiler flags to treat warnings as errors and enable all warnings

find_package(SDL3 REQUIRED CONFIG)
find_package(OpenGL REQUIRED)


add_executable(rally-drift src/main.cpp) #Add an executable target named "rally-drift" and specify the source file "src/main.cpp" to be compiled into the executable
target_link_libraries(rally-drift PRIVATE SDL3::SDL3-static OpenGL::GL) #Link the SDL3 static library to the "rally-drift" executable target
