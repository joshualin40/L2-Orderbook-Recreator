# CMakeLists.txt
cmake_minimum_required(VERSION 3.24)
set(CMAKE_CXX_STANDARD 17)
project(databento_historical_example)
include(FetchContent)

FetchContent_Declare(
  databento
  GIT_REPOSITORY https://github.com/databento/databento-cpp
  GIT_TAG        main  
)
FetchContent_MakeAvailable(databento)

add_executable(orderbook src/main.cpp src/helpers.cpp src/order.cpp src/orderbook.cpp src/eventlog.cpp 
src/L2snapshot.cpp)


target_include_directories(build PRIVATE
    ${CMAKE_SOURCE_DIR}/include
)

target_link_libraries(orderbook PRIVATE databento::databento)