#include "common.h"

/* Returns the address behind the call of this function. */
void *func_00367888(void) {
    void *address;

    __asm__ volatile("move %0,$31" : "=r"(address));
    return address;
}
