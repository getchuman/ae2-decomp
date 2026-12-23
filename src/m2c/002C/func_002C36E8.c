#include "common.h"

s32 func_0026F958(void);
s32 func_0026F968(void);
f32 func_00271158(void);
s32 func_002711C0(void);

s32 func_002C36E8(void) {
    f32 temp_f20;
    s32 temp_s0;

    temp_f20 = func_00271158();
    if (func_002711C0() == 0) {
        goto block_2;
    }
    if (temp_f20 < 0.15f) {
        return 0;
    }
block_2:
    if (0.7f < temp_f20) {
        goto block_4;
    }
    goto out;
block_4:
    temp_s0 = func_0026F968();
    if (temp_s0 == func_0026F958()) {
        goto block_7;
    }
    goto out;
block_7:
    return 0;
out:
    return 1;
}
