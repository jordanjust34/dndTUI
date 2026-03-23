cmake_minimum_required(VERSION 3.14)
project(dnd-tui LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --- Fetch FTXUI --------------------------------------------------------------
include(FetchContent)

FetchContent_Declare(ftxui
  GIT_REPOSITORY https://github.com/ArthurSonzogni/ftxui.git
  GIT_TAG v5.0.0
)

FetchContent_MakeAvailable(ftxui)

# --- Executable ---------------------------------------------------------------
add_executable(dnd-tui 
    src/main.cpp
    src/models/character.cpp
    src/ui/character_view.cpp
)

target_include_directories(dnd-tui PRIVATE include)

# Link the necessary FTXUI modules
target_link_libraries(dnd-tui PRIVATE 
    ftxui::screen 
    ftxui::dom 
    ftxui::component
)
