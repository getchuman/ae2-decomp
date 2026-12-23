#include "common.h"
#include "m2c_macros.h"

void func_00234478(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00234478_inline(s32 a0, s32 a1) { func_00234478(a0, a1); }

void func_002344A0(u32 arg0) {
    s32 var_a1;
    s32 var_s1;

    M2C_FIELD(arg0, s32 *, 0) = 0x34231127;
    var_s1 = 0;
    M2C_FIELD(arg0, f32 *, 8) = 120.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) 3800.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x8C;
    M2C_FIELD(arg0, u32 *, 0x18) = 0x118;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0x1A4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    var_a1 = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    do {
        var_a1 = var_s1;
        var_s1 += 1;
        func_00234478_inline(arg0, var_a1);
    } while (0x400 > var_s1);
}
