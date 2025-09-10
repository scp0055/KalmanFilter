cmake_minimum_required(VERSION 3.10)
project(Kalman)

# find_package(Eigen3 REQUIRED)
# include_directories(${EIGEN3_INCLUDE_DIRS})

include_directories(include)

add_library(KalmanFilter SHARED src/kalmanFilter.cpp)
# target_include_directories(KalmanFilter Public include)

add_executable(KalmanFilterTest src/kalmanFilterTest.cpp)
target_link_libraries(KalmanFilterTest KalmanFilter)
