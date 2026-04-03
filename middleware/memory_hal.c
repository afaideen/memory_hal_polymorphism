//
// Created by han on 03/04/2026.
//
#include "config.h"
#include "memory_hal.h"


const ext_memory_driver_t *memory_get_driver(void) {
    #if defined(EXTERNAL_SPI_MEMORY)

        return &spi_memory_driver;
    #elif defined(EXTERNAL_I2C_MEMORY)

        return &i2c_memory_driver;
    #else
        #error "No memory driver selected"
    #endif
}


