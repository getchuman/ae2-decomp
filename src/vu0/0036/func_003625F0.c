#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D2D68(s128, s128, s32, s32);

s32 func_003625F0(s32 arg0) {
    u8 sp[0x20];
    s128 temp_a0;
    s128 temp_v0;

    temp_v0 = (s128) 0;
    temp_a0 = vec_add(M2C_FIELD(arg0, s128 *, 0x140), vec_with_y(temp_v0, 5.0f));
    return func_001D2D68(temp_a0, vec_add(temp_a0, vec_scale(M2C_FIELD(arg0, s128 *, 0x150), 20.0f)), (s32) sp, (s32) (sp + 0x10));
}
