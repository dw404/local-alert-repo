cmake_minimum_required(VERSION 3.16)
project(local_alert_demo LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(calculator src/calculator.cpp)
target_include_directories(calculator PUBLIC include)

enable_testing()
add_executable(calculator_test tests/calculator_test.cpp)
target_link_libraries(calculator_test PRIVATE calculator)
add_test(NAME calculator_test COMMAND calculator_test)
