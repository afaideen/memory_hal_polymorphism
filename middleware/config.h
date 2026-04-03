//
// Created by han on 01/04/2026.
//

#ifndef CONFIG_H
#define CONFIG_H

#define EXTERNAL_SPI_MEMORY
// #define EXTERNAL_I2C_MEMORY

#if defined(EXTERNAL_SPI_MEMORY) && defined(EXTERNAL_I2C_MEMORY)
#error "Select only one external memory type."
#endif

#if !defined(EXTERNAL_SPI_MEMORY) && !defined(EXTERNAL_I2C_MEMORY)
#error "No external memory type selected."
#endif

#if defined(EXTERNAL_SPI_MEMORY)
    #include "../driver/spi_memory.h"
#elif defined(EXTERNAL_I2C_MEMORY)
    #include "../driver/i2c_memory.h"

#else
    #error "No memory driver selected"
#endif

#endif //CONFIG_H
