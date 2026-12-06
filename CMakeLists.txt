cmake_minimum_required(VERSION 3.11)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
 
FetchContent_MakeAvailable(googletest)

project(Cars)

set(SRC_LIST
    ElectricCar.cpp
    ElectricEngine.cpp
    HybridCar.cpp
    main.cpp
    PetrolCar.cpp
    PetrolEngine.cpp
    Car.cpp
)

add_executable(${PROJECT_NAME} ${SRC_LIST})
target_compile_options(${PROJECT_NAME} PUBLIC -Wall -Wpedantic -Wextra)
target_include_directories(${PROJECT_NAME} PUBLIC ${CMAKE_SOURCE_DIR})

add_executable(${PROJECT_NAME}-ut tests.cpp PetrolEngine.cpp)
target_compile_options(${PROJECT_NAME}-ut PUBLIC -Wall -Wpedantic -Wextra)
target_include_directories(${PROJECT_NAME}-ut PUBLIC ${CMAKE_SOURCE_DIR})
target_link_libraries(${PROJECT_NAME}-ut GTest::gtest_main)

enable_testing()
add_test(NAME InvalidGearThrowException COMMAND ${PROJECT_NAME}-ut)
