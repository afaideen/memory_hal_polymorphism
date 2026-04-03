

#include "main.h"


int main(void) {
    uint8_t value;

    printf("Hello, World!\n");
    const ext_memory_driver_t *ext_memory = memory_get_driver();
    ext_memory->init();
    ext_memory->erase();
    ext_memory->write_byte(0x0010, 0x5B);
    value = ext_memory->read_byte(0x0010);
    return 0;
}