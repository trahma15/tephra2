cmake_minimum_required(VERSION 3.29)
set(CMAKE_OSX_ARCHITECTURES x86_64)

project(tephra2 C)

set(CMAKE_C_STANDARD 11)

include_directories(common_src)
include_directories(include)
include_directories(include/gc)

link_directories(libmac)

add_executable(tephra2_2020
        common_src/tephra2_calc.c
        forward_src/new_tephra.c)

add_executable(test
        common_src/tephra2_calc.c
        test_src/test.c
        test_src/print_structs.c)


add_executable(tephra2_inversion_2020
        common_src/tephra2_calc.c
        inversion_src/ameoba.c
        inversion_src/fit_tests.c
        inversion_src/master.c
        inversion_src/minimizing_func.c
        inversion_src/read_inputs.c
        inversion_src/slave.c
        inversion_src/tephra_inversion.c)


target_link_libraries(tephra2_2020 gc)
target_link_libraries(tephra2_inversion_2020 gc)
target_link_libraries(test gc)
