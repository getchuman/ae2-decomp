#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);

extern f32 D_004D0910[];

void func_00275310(s32 arg0) {
    u8 sp[0x20];
    f32 height = 5.0f;
    f32 var_f0;
    s32 temp_v0;

    temp_v0 = func_001D3CE0(
        vec_add(M2C_FIELD(arg0, s128 *, 0x150), vec_set(0.0f, 0.99999995f, 0.0f, 0.0f)),
        vec_add(M2C_FIELD(arg0, s128 *, 0x150), vec_set(0.0f, -height, 0.0f, 0.0f)),
        (s32) sp, (s32) (sp + 0x10), 5, 0);
    if (temp_v0 == 2) {
        M2C_FIELD(arg0, f32 *, 0x154) = (f32) (M2C_FIELD(sp, f32 *, 0x4) + height);
        if (D_004D0910[0] > 0.0f) {
            var_f0 = 15.0f;
            if (M2C_FIELD(arg0, s32 *, 0x60) != temp_v0) {
                var_f0 = 30.0f;
            }
            M2C_FIELD(arg0, f32 *, 0x1DC) = var_f0;
        }
    }
}
