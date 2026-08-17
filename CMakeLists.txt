cmake_minimum_required(VERSION 3.10)
project("MY_GAME")
include(FetchContent)

set(FETCHCONTENT_UPDATE_DISCONNECTED_raylib TRUE)

FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 6.0
)
FetchContent_MakeAvailable(raylib)
# LINK
add_executable(MY_GAME app/main.cpp)
target_link_libraries(MY_GAME PRIVATE raylib)