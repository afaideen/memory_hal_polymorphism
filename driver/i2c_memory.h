//
// Created by home on 01/04/2026.
//

#ifndef I2C_MEMORY_H
#define I2C_MEMORY_H



#include "../middleware/memory_hal.h"

void i2c_mem_init(void) ;
uint8_t i2c_mem_read_byte(uint32_t addr);
void i2c_mem_write_byte(uint32_t addr, uint8_t data);
void i2c_mem_erase(void);


extern const ext_memory_driver_t i2c_memory_driver;

#define MEM_SIZE 256

#endif //I2C_MEMORY_H
