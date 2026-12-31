/* Reconstructed from this game's SDK. The names are guesses. */
#include "common.h"

extern int *D_004E53AC;

/* System call 0x74: installs the handler of a system call. Returns the place of its entry in the kernel's table. */
int *func_003A5560(int number, void *handler)
{
    register int call __asm__("$3") = 0x74;
    register int a0 __asm__("$4") = number;

    __asm__ volatile("syscall" : : "r"(call), "r"(a0));
    return &D_004E53AC[number];
}
