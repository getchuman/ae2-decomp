#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B2708(s32, s128);
void func_0034BA10(s32);

extern s32 D_00535F28;
extern s32 D_005E7FB0[];

static inline void func_001B2708_inline(s32 a0, s128 a1) {
    func_001B2708(a0, a1);
}

void func_0034BAC8(u32 arg0) {
    s32 offset;
    s32 status;
    u32 index = arg0;

    func_0034BA10(index);
    offset = (s32) arg0 * 0x24;
    status = 0x44;
    M2C_FIELD((D_005E7FB0 + offset), s16 *, status) = -1;
    func_001B2708_inline(D_00535F28, M2C_FIELD(D_005E7FB0 + index * 0x24, s128 *, 0));
}
