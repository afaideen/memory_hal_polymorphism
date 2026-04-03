//
// Created by han on 01/04/2026.
//

#ifndef SPI_MEMORY_H
#define SPI_MEMORY_H


#include "../middleware/memory_hal.h"


void spi_mem_init(void) ;
uint8_t spi_mem_read_byte(uint32_t addr);
void spi_mem_write_byte(uint32_t addr, uint8_t data);
void spi_mem_erase(void);


extern const ext_memory_driver_t spi_memory_driver;

#define MEM_SIZE 256

#endif //SPI_MEMORY_H
