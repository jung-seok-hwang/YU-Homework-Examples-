cmake_minimum_required(VERSION 4.1)
project(yu_homeworkd)

set(CMAKE_CXX_STANDARD 20)

# 메인 실행파일
add_executable(yu_homeworkd main.cpp)

# 테스트 실행파일 (별도 타겟)
add_executable(yu_homeworkd_test test.cpp)