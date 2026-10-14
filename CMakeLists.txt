cmake_minimum_required(VERSION 3.10.0)
project(blackjack)

find_package(OpenGL REQUIRED)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG        3.4
    GIT_SHALLOW    TRUE
)
FetchContent_MakeAvailable(glfw)

file(GLOB SRC "src/*.cpp" "src/core/*.cpp" "src/game/*.cpp")

add_executable(blackjack ${SRC} external/glad/src/glad.c)

target_include_directories(blackjack PRIVATE
    include/
    external/glad/include/
    external/stb/
)

target_link_libraries(blackjack PRIVATE
    OpenGL::GL
    glfw
)