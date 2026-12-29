#include "common.h"

/* Counts to 0x200 and does nothing: what stood in the loop has left no instructions behind. */
void func_00221EF8(void) {
    u8 buffer[0x20];
    s32 i;

    for (i = 0; i < 0x200; i++) {
        s32 index = i;

        /* matching device: never true; without it the compiler turns the loop round. A check of the index is an inference. */
        if (index >= 0x200) {
            buffer[0] = index;
        }
    }
}
