#include "common.h"
#include "m2c_macros.h"

s32 func_001BB198(s32);
s32 func_001BB2A8(s32);
s32 func_001BB3B8(s32);
extern s8 D_003B216C[];
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 at_least(s32 a, s32 b) { return a >= b; }

void func_001A3FF0(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a1;
    void *var_a2;

    if (M2C_FIELD(arg0, s32 *, 0x100) == 0) {
        goto block_3;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0);
    if (!at_least(temp_v1, 9)) {
        goto block_3;
    }
    M2C_FIELD(arg0, s32 *, 0x108) = temp_v1;
    goto block_4;
block_3:
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
block_4:
    if (D_003B216C[0] == 0) {
        goto block_7;
    }
    temp_s0 = func_001BB3B8(arg1);
    goto block_8;
block_7:
    temp_s0 = func_001BB198(arg1);
block_8:
    temp_s0 = temp_s0 - func_001BB2A8(arg1);
    if (temp_s0 > 0) {
        goto block_10;
    }
    var_a0 = M2C_FIELD(arg0, s32 *, 0x100);
    goto block_12;
block_10:
    M2C_FIELD(arg0, s32 *, 0x104) = temp_s0;
    return;
block_12:
    if (var_a0 <= 0) {
        goto block_15;
    }
    var_a2 = arg0 + 4;
    var_a1 = var_a0;
loop_14:
    temp_v1_2 = M2C_FIELD(var_a2, s32 *, 0);
    var_a2 += 8;
    var_a1 -= 1;
    if (temp_v1_2 != 0) {
        var_a0 = (var_a0 - 1);
    } else {
        var_a0 = var_a0;
    }
    if (var_a1 != 0) {
        goto loop_14;
    }
block_15:
    M2C_FIELD(arg0, s32 *, 0x104) = var_a0;
    return;
}
