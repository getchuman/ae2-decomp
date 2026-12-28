#include "common.h"

typedef struct { u8 bytes[0x4000]; } Scratchpad;

extern u32 D_0053481C;
void func_001A4560(void);

void func_001A4590(void) {
    Scratchpad *dest = (Scratchpad *)(((u32)(D_0053481C << 4) >> 4) | 0x20000000);
    func_001A4560();
    *dest = *(Scratchpad *)0x70000000;
}
