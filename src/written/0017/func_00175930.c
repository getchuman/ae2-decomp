#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00139768(s32);
void func_001786B0(s32);
void func_001788B8(s32);
void func_0017A070(s32);
void func_0017CA68(s32, s32);

void func_00175930(s32 arg0, s32 arg1) {
    s32 phase;
    s32 actor;
    s32 base;
    s32 remaining;
    s32 index, next;

    phase = M2C_FIELD(arg1, s32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (phase) {
    case 0:
        func_001788B8(arg1);
        M2C_FIELD(arg1, s32 *, 0x59C) = 1;
        M2C_FIELD(arg1, s32 *, 0x548) = 0x78;
        if (M2C_FIELD(arg1, s32 *, 0x4F8) != 0) {
            goto fixedDelay;
        }
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xF4) + random_below(M2C_FIELD(arg1, s32 *, 0xF8) - M2C_FIELD(arg1, s32 *, 0xF4)));
        goto start;
    fixedDelay:
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xF4);
    start:
        func_0017A070(arg1);
        goto advance;
    case 1:
        func_001786B0(arg1);
        func_00139768(actor);
        remaining = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = remaining;
        if (remaining > 0) {
            return;
        }
    advance:
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 2:
        index = M2C_FIELD(arg1, s32 *, 0x4F8);
        base = arg1 + 0xC;
        M2C_FIELD(arg1, s32 *, 0x59C) = 0;
        M2C_FIELD(arg1, s32 *, 0x4F4) = (s32) M2C_FIELD(((index * 4) + base), s32 *, 0x4F0);
        index++;
        M2C_FIELD(arg1, s32 *, 0x4F8) = index;
        next = M2C_FIELD(((index * 4) + base), s32 *, 0x4F0);
        if (next != -1) {
            goto transition;
        }
        M2C_FIELD(arg1, s32 *, 0x4F8) = next;
        M2C_FIELD(arg1, s32 *, 0x54C) = (s32) (M2C_FIELD(arg1, s32 *, 0x54C) - 1);
    transition:
        func_0017CA68(arg1 + 4, 5);
        return;
    }
}
