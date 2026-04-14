cmake_minimum_required(VERSION 4.1)
project(C__Executable)

set(CMAKE_CXX_STANDARD 20)

add_compile_options(-finput-charset=UTF-8 -fexec-charset=UTF-8)

add_executable(phase1_01 phase1_oop/pid_controller.cpp
        phase1_oop/pid_controller.h)
add_executable(phase2_01 phase2_memory/01_pointer_basics.cpp)
add_executable(phase2_02 phase2_memory/02_heap_new_delete.cpp)
add_executable(phase2_03 phase2_memory/03_pointer_array.cpp)
add_executable(phase2_04 phase2_memory/04_reference_vs_pointer.cpp)
add_executable(phase2_05 phase2_memory/05_smart_pointer.cpp)
add_executable(phase3_01 phase3_STL/01_vector_basics.cpp
                         phase1_oop/pid_controller.cpp
                         phase1_oop/pid_controller.h)
add_executable(phase3_02 phase3_STL/02_file_io.cpp
                         phase1_oop/pid_controller.cpp
                         phase1_oop/pid_controller.h)
add_executable(phase3_03 phase3_STL/03_algorithms.cpp
                         phase1_oop/pid_controller.cpp
                         phase1_oop/pid_controller.h)
add_executable(phase3_04 phase3_STL/04_map.cpp
                         phase1_oop/pid_controller.cpp
                         phase1_oop/pid_controller.h)
add_executable(phase3_05 phase3_STL/05_exceptions.cpp
                         phase1_oop/pid_controller.h
                         phase1_oop/pid_controller.cpp)
add_executable(phase3_06
        phase3_STL/06_templates.cpp)