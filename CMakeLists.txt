cmake_minimum_required(VERSION 3.20)
project(lab_1_3)

# Вказуємо стандарт C++
set(CMAKE_CXX_STANDARD 17)

# Додаємо всі файли проекту: головний файл, файл реалізації та заголовок
add_executable(lab_1_3
        main.cpp
        Money.cpp
        Money.h
)
# Підключення Google Test
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Створення окремого файлу для тестів
add_executable(unit_tests UnitTest.cpp Money.cpp)
target_link_libraries(unit_tests GTest::gtest_main)