#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001E28B0(s32);
s32 func_001E2E08(s32, s128);

extern s32 D_00534524;

void func_001E3038(s32 obj) {
    s32 result = func_001E2E08(obj, func_001E28B0(obj));
    s32 flags;

    if (result) {
        M2C_MEMBER(obj, s32 *, 0x140) = M2C_MEMBER(result, s32 *, 0);
        M2C_MEMBER(obj, s32 *, 0x164) |= 0x10;
        M2C_MEMBER(obj, s32 *, 0x16C) = 0;
        M2C_MEMBER(obj, s128 *, 0x150) = M2C_MEMBER(result, s128 *, 0x20);
    } else {
        M2C_MEMBER(obj, s32 *, 0x164) &= ~0x10;
    }
    flags = M2C_MEMBER(obj, s32 *, 0x164);
    if (!(flags & 9)) {
        s32 ticks = ++M2C_MEMBER(obj, s32 *, 0x170);

        if (M2C_MEMBER(M2C_MEMBER(obj, void **, 0), s32 *, 0x134) <= ticks) {
            s32 updated;
            s32 count = ++M2C_MEMBER(obj, s32 *, 0x16C);

            if (count < D_00534524) {
                /* Matching device: keep GCC from folding this branch into a conditional move. */
                __asm__("" ::: "memory");
                updated = flags | 8;
            } else {
                updated = flags | 1;
            }
            M2C_MEMBER(obj, s32 *, 0x164) = updated;
        }
    }
}
