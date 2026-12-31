#include "common.h"

typedef struct { u8 bytes[0x4000]; } Scratchpad;

extern u32 D_0053481C;
void spad_unlock(void);

void spad_restore(void) {
    Scratchpad *src = (Scratchpad *)(((u32)(D_0053481C << 4) >> 4) | 0x30000000);
    *(Scratchpad *)0x70000000 = *src;
    spad_unlock();
}
