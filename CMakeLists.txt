cmake_minimum_required(VERSION 4.1)
project(yu_homeworkd)

set(CMAKE_CXX_STANDARD 20)

# home7 실행파일
add_executable(home7
        HW/home7/Mtrx.cpp
        HW/home7/Mtrx.h
        HW/home7/MtrxArray.cpp
        HW/home7/MtrxArray.h
        HW/home7/main.cpp
)

# quiz07 실행파일
add_executable(yu_homeworkd
        Quiz/quiz07/Cmplx.cpp
        Quiz/quiz07/Cmplx.h
        Quiz/quiz07/main.cpp
)

# 테스트 실행파일 (별도 타겟)
add_executable(yu_homeworkd_test test.cpp)