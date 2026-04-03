//
// Created by han on 03/04/2026.
//

#ifndef MEMORY_HAL_H
#define MEMORY_HAL_H

#include <stdint.h>


typedef struct {
    void (*init)(void);
    uint8_t (*read_byte)(uint32_t addr);
    void (*write_byte)(uint32_t addr, uint8_t data);
    void (*erase)(void);
} ext_memory_driver_t;

const ext_memory_driver_t* memory_get_driver(void);

#endif //MEMORY_HAL_H
