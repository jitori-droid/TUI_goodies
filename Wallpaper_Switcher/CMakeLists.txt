cmake_minimum_required(VERSION 3.28)

project(Wallpaper_Switcher)

include(FetchContent)
FetchContent_Declare(ftxui
  GIT_REPOSITORY https://github.com/ArthurSonzogni/FTXUI
  GIT_TAG v7.0.3
)
FetchContent_MakeAvailable(ftxui)

add_executable(WallpaperSwitcherApplication main.cpp)

target_link_libraries(WallpaperSwitcherApplication PRIVATE ftxui::component)

target_sources(WallpaperSwitcherApplication
  PRIVATE
    main.cpp
)
