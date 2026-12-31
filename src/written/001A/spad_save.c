#include "common.h"

typedef struct { u8 bytes[0x4000]; } Scratchpad;

extern u32 D_0053481C;
void spad_lock(void);

void spad_save(void) {
    Scratchpad *dest = (Scratchpad *)(((u32)(D_0053481C << 4) >> 4) | 0x20000000);
    spad_lock();
    *dest = *(Scratchpad *)0x70000000;
}
