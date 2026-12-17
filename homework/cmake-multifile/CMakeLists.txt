cmake_minimum_required(VERSION 3.10)
project(Figures CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# библиотека с функциями для фигур
add_library(figures src/figures.cpp)
target_include_directories(figures PUBLIC include)

# основная программа
add_executable(app src/main.cpp)
target_link_libraries(app PRIVATE figures)

# тесты
enable_testing()
add_executable(figures_tests tests/test_figures.cpp)
target_link_libraries(figures_tests PRIVATE figures)
add_test(NAME figures_tests COMMAND figures_tests)
