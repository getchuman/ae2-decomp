#include "common.h"
#include "m2c_macros.h"

s32 func_00343730(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u32 func_00343730_inline(s32 a0) { return func_00343730(a0); }

void func_003438E8(s32 arg0, s32 arg1) {
    u32 value4;
    s32 value3;
    void *value1;
    s32 temp_v1;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    value3 = M2C_FIELD(arg1, u32 *, 4);
    temp_v1 = value3;
    switch (temp_v1) {
    case 1:
        value4 = M2C_FIELD(arg1, u32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0x10) = ((value4));
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_v1;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(arg0, u32 *, 0x2C) = temp_v1;
        func_00343730_inline(arg0);
        return;
    case 10:
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0x2C) = 3;
        break;
    }
}
