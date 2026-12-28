#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0xA0];
    s64 unkA0;
    u8 padA8[0x18];
    s64 unkC0;
} Regs;

void func_001A1320(s32 self, s32 x, s32 y, s32 mode) {
    Regs *regs = (Regs *)(self + 0x20);
    s32 left = x * 16;
    s32 top = y * 16;
    s64 size;

    regs->unkA0 = mode ? 0 : 0x100000;
    if (mode == 0) {
        size = ((top + 16) << 16) | left;
    } else {
        size = (y << 20) | left;
    }
    regs->unkC0 = size;
    M2C_SYNC();
}
