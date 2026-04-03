//
// Created by han on 01/04/2026.
//
#include <stdio.h>
#include <stdint.h>
#include "spi_memory.h"


static uint8_t memory[MEM_SIZE];

const ext_memory_driver_t spi_memory_driver =
{
    .init = spi_mem_init,
    .read_byte = spi_mem_read_byte,
    .write_byte = spi_mem_write_byte,
    .erase = spi_mem_erase,
};

void spi_mem_init(void)
{
    printf("Initialized external spi memory\n");
}

void spi_mem_erase(void)
{
    printf("Erased external spi memory\n");

    for (int i = 0; i < MEM_SIZE; i++)
    {
        memory[i] = 0xFF;
    }
}

uint8_t spi_mem_read_byte(uint32_t addr)
{
    if (addr >= MEM_SIZE)
    {
        printf("Error: address out of range\n");
        return 0;
    }

    uint8_t data = memory[addr];

    printf("Reading byte from SPI memory at address 0x%08X\n", addr);
    printf("Data read: 0x%02X\n", data);

    return data;
}



void spi_mem_write_byte(uint32_t addr, uint8_t data)
{
    if (addr >= MEM_SIZE)
    {
        printf("Error: address out of range\n");
        return;
    }

    printf("Writing byte 0x%02X to SPI memory at address 0x%08X\n", data, addr);

    memory[addr] = data;
}






