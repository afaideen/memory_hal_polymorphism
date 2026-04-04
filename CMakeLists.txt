cmake_minimum_required(VERSION 3.30)
project(memory_hal_polymorphism C)

set(CMAKE_C_STANDARD 99)

add_executable(memory_hal_polymorphism
        main.c
        driver/spi_memory.c
        driver/i2c_memory.c
        middleware/memory_hal.c
        middleware/memory_hal.h
        linked_list/linked_list.c
        linked_list/linked_list.h
)