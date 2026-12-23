#include "common.h"
#include "m2c_macros.h"

u32 func_00337DC0(s32, s128, s32, s32, s128, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00337DC0_inline(s32 a0, s128 a1, s32 a2, s32 a3, s128 a4, s128 a5) { func_00337DC0(a0, a1, a2, a3, a4, a5); }

s8 func_0033FBB8(s32 arg0, s32 arg1) {
    s32 value3;
    s128 value2;
    s128 value1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    void *var_s0;
    void *var_s1;

    var_s2 = 0;
    var_s3 = arg1;
    var_s0 = var_s3;
    var_s1 = var_s3;
    var_s1 += 0x430;
    var_s4 = arg0;
    var_s0 += 0x528;
    do {
        value3 = M2C_FIELD(var_s0, s32 *, 0);
        var_s0 += 0x20;
        if ((0 != value3)) {
            if ((var_s2 == M2C_FIELD(var_s3, s32 *, 0x4FC))) {
                value2 = M2C_FIELD(var_s1, s128 *, 0);
                value1 = M2C_FIELD(var_s3, s128 *, 0);
                func_00337DC0_inline(var_s4, value2, 0, 0x15, value1, 0);
            }
        }
        var_s2 += 1;
        var_s1 += 0x10;
    } while (var_s2 < 0xC);
}
