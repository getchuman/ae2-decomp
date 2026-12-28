#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);

extern f32 D_00531398;

void func_002B3318(s32 arg0) {
    u8 sp[0x20] __attribute__((aligned(16)));
    s128 var_a2;
    /* Matching device: preserve the position copy in v1 while scaling. */
    register s128 source __asm__("$3");
    s32 temp_v0;
    s32 temp_v1;
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 0) {
        var_a2 = M2C_FIELD(arg0, s128 *, 0x8A0);
    } else {
        var_a2 = M2C_FIELD(arg0, s128 *, 0x9B0);
    }
    source = var_a2;
    var_a2 = vec_add(source, vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), D_00531398));
    if (func_001D3CE0(var_a2, vec_add(var_a2, vec_set(0.0f, -20.0f, 0.0f, 0.0f)), (s32) sp, (s32) (sp + 0x10), 7, (u32)arg0) == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    M2C_FIELD(arg0, s32 *, 0xFE4) = int_min(M2C_FIELD(arg0, s32 *, 0xFE4) + 4, 0x5A);
    goto block_13;
block_9:
    if (M2C_FIELD(arg0, s32 *, 0x97C) != 0) {
        goto block_13;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xFE4);
    if (temp_v1 == 0) {
        goto block_13;
    }
    if (M2C_FIELD(arg0, s8 *, 0x869) != 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, s32 *, 0xFE4) = (s32) (temp_v1 - 1);
block_13:
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xFE8);
    if (temp_v0 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, s32 *, 0xFE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xFE8) = (s32) (temp_v0 - 1);
block_15:
    return;
}
