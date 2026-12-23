#include "common.h"
#include "m2c_macros.h"

void func_001DF8E0(void *);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001DF8E0_inline(s32 a0) { func_001DF8E0(a0); }

f32 func_001DFE58(s32 arg0, u32 arg1) {
    s32 value3;
    s32 value2;
    void *value1;
    s32 temp_s0;
    s32 var_a0;
    s32 var_s1;
    s32 var_s0;

    if (arg1 == -1) {
        var_s1 = 0;
        var_s0 = 0x28;
        var_s0 += arg0;
        var_a0 = var_s0;
    } else {
        goto block_6;
    }
    while (1) {
        var_s1 += 1;
        func_001DF8E0_inline(var_a0);
        var_s0 += 0x24;
        if (!(!(var_s1 >= 0xA))) {
            goto block_4;
            break;
        } else {
            var_a0 = var_s0;
            continue;
        }
    }
block_4:
    goto block_7;
block_6:
    temp_s0 = arg0 + (arg1 * 0x24) + 0x28;
    func_001DF8E0_inline(temp_s0);
    value3 = M2C_FIELD(temp_s0, s32 *, 8);
    value2 = value3;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) value2;
block_7:
    M2C_FIELD(arg0, u32 *, 0x20) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = -1;
    return;
}
