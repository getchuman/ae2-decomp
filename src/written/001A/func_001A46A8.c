#include "common.h"

typedef struct { u8 bytes[0x4000]; } Scratchpad;

extern u32 D_0053481C;
void func_001A4678(void);

void func_001A46A8(void) {
    Scratchpad *src = (Scratchpad *)(((u32)(D_0053481C << 4) >> 4) | 0x30000000);
    *(Scratchpad *)0x70000000 = *src;
    func_001A4678();
}
