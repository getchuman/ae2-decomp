#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"

extern s32 D_00535BFC;
extern void *D_00535C38;

void func_0031C6B8(s32 arg0, s32 arg1) {
    /* matching device: keep the entry pointer in a0 during the final stores. */
    register void *entry __asm__("$4");
    void *target;

    M2C_MEMBER(D_00535C38, u32 *, 0x34) = -1;
    target = (void *)((arg1 * 0x110) + D_00535BFC);
    M2C_MEMBER(D_00535C38, s32 *, 0x58) = 0;
    M2C_MEMBER(target, s32 *, 0x24) = 0;
    M2C_MEMBER(target, s32 *, 8) = 0;
    M2C_MEMBER(target, s32 *, 0x10) = 0;
    M2C_MEMBER(target, s32 *, 0x18) = 0;
    M2C_MEMBER(target, s32 *, 0x14) = 0;
    if (arg0 == 0) {
        M2C_MEMBER(target, f32 *, 0xD4) = 3.9269906f;
    } else if (arg0 == 0x32) {
        M2C_MEMBER(target, f32 *, 0xD4) = 5.4977866f;
    } else if (arg0 == 9) {
        M2C_MEMBER(target, f32 *, 0xD4) = 2.3561943f;
    } else if (arg0 == 0x3B) {
        M2C_MEMBER(target, f32 *, 0xD4) = 0.78539813f;
    } else if ((u32)arg0 - 1 < 8U) {
        M2C_MEMBER(target, f32 *, 0xD4) = 3.1415926f;
    } else if ((u32)arg0 - 0x33 < 8U) {
        M2C_MEMBER(target, f32 *, 0xD4) = 0;
    }
    entry = (void *)((arg1 * 0x110) + D_00535BFC);
    M2C_MEMBER(entry, s32 *, 0x104) = 0;
    M2C_MEMBER(entry, s32 *, 0xFC) = 1;
    M2C_MEMBER(entry, s32 *, 0x100) = 0;
    {
        void *data = D_00535C38;
        s128 copy = M2C_MEMBER(data, VecUnion *, 0).v;
        M2C_MEMBER(entry, VecUnion *, 0x90).v = copy;
        M2C_MEMBER(data, s32 *, 0x50) = (s32) (M2C_MEMBER(data, s32 *, 0x48) ^ 1);
    }
}
