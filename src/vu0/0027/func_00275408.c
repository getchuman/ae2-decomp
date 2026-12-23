#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, s32);

void func_00275408(s32 arg0) {
    u8 sp[0x20];
    s32 temp_v0;
    temp_v0 = func_001D3CE0(M2C_FIELD(arg0, s128 *, 0x150), vec_add(M2C_FIELD(arg0, s128 *, 0x150), vec_only_y((20.0f))), (s32) sp, (s32) (sp + 0x10), 5, 0);
    if (temp_v0 == 0) {
        goto block_3;
    }
    if (temp_v0 != 2) {
        goto block_3;
    }
    M2C_FIELD(arg0, f32 *, 0x154) = (f32) (((M2C_FIELD(sp, f32 *, 0x4) - 20.0f) * 0.2f) + (M2C_FIELD(arg0, f32 *, 0x154) * 0.8f));
block_3:
    return;
}
