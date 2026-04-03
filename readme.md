# Memory HAL Polymorphism

A small Embedded C project that demonstrates a clean Hardware Abstraction Layer design for external memory access.

The project uses:

- function pointer based polymorphism
- compile time driver selection
- a generic application layer
- separate SPI and I2C driver backends

The goal is to keep `main.c` clean and generic so the application logic does not depend directly on a specific memory interface.

---

## Project idea

This project shows how one common memory interface can support different external memory implementations.

The selected memory backend is chosen at compile time in:

`middleware/config.h`

Supported backends:

- SPI memory
- I2C memory

The application code uses a generic driver interface and does not call SPI or I2C driver functions directly.

---

## Workspace structure

```text
memory_hal_polymorphism/
├── .gitignore
├── CMakeLists.txt
├── main.c
├── main.h
├── driver/
│   ├── i2c_memory.c
│   ├── i2c_memory.h
│   ├── spi_memory.c
│   └── spi_memory.h
└── middleware/
    ├── config.h
    ├── memory_hal.c
    └── memory_hal.h
```

---

## Architecture overview

```mermaid
flowchart TB
    APP[main.c\nGeneric app]
    MID[middleware\nmemory hal\nconfig]
    SPI[driver\nspi memory]
    I2C[driver\ni2c memory]

    APP --> MID
    MID --> SPI
    MID --> I2C
```

---

## Design concept

### 1. Generic memory interface

The project uses a common driver table built with function pointers.

Example interface:

```c
typedef struct {
    void (*init)(void);
    uint8_t (*read_byte)(uint32_t addr);
    void (*write_byte)(uint32_t addr, uint8_t data);
    void (*erase)(void);
} ext_memory_driver_t;
```

This allows the application layer to call memory operations through one shared abstraction.

---

### 2. Compile time backend selection

The memory type is selected in:

`middleware/config.h`

Example:

```c
#define EXTERNAL_SPI_MEMORY
// #define EXTERNAL_I2C_MEMORY
```

Only one backend should be enabled at a time.

---

### 3. Generic application layer

The application uses a selected memory driver through the HAL layer.

Typical application flow:

```c
ext_memory->init();
ext_memory->erase();
ext_memory->write_byte(0x0010, 0x5B);
value = ext_memory->read_byte(0x0010);
```

This keeps `main.c` generic and independent from the selected hardware interface.

---

## Current implementation

### SPI backend

The SPI memory backend currently simulates external memory using an internal byte array.

Features:

- memory size of 256 bytes
- erase operation fills memory with `0xFF`
- write stores data at the selected address
- read returns stored data
- simple address range checking

This is useful for testing the HAL concept before integrating real hardware level SPI transactions.

### I2C backend

The project structure already supports an I2C backend in the same driver model.

This makes it easy to switch between SPI and I2C memory while keeping the application unchanged.

---

## Example output

```text
Hello, World!
Initialized external spi memory
Erased external spi memory
Writing byte 0x5B to SPI memory at address 0x00000010
Reading byte from SPI memory at address 0x00000010
Data read: 0x5B
```

---

## Build instructions

### Using CLion

1. Open the project folder in CLion
2. Make sure CMake loads successfully
3. Select the desired backend in `middleware/config.h`
4. Build the project
5. Run the executable from CLion

### Using command line with CMake

```bash
mkdir build
cd build
cmake ..
cmake --build .
```

---

## Why this project is useful

This project demonstrates several important embedded software design ideas:

- separation of interface and implementation
- scalable driver architecture
- compile time hardware selection
- reduced coupling in application code
- easy backend replacement without changing main logic

This pattern can be extended further for:

- real SPI Flash
- real I2C EEPROM
- FRAM
- multiple memory instances
- non blocking state machine drivers

---

## Possible future improvements

- add compile time configuration validation
- move all common interface definitions into a dedicated HAL header
- add buffer read and buffer write APIs
- support page write operations
- support real hardware level SPI and I2C access
- add unit test coverage
- add verification message after readback
- add support for multiple active memory devices

---

## Summary

This project is a simple but clean demonstration of memory driver polymorphism in Embedded C.

It shows how a generic application can work with different memory backends through a shared HAL interface, making the design cleaner, more scalable, and easier to maintain.
