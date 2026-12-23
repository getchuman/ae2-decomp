#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0013AD00(s32, s128, f32);
void func_00345B88(s32, s32);
void func_00345CA0(s32);

void func_0017A140(s32 arg0, s128 arg1) {
    u8 sp[0x80];
    s128 sp80;
    f32 temp_f0;
    f32 temp_f0_2;

    sp80 = arg1;
    mat_translation((sp + 0x40), &sp80);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xD38);
    mat_set_scale(sp, temp_f0);
    mat_mul(sp, (sp + 0x40), sp);
    func_00345B88(M2C_FIELD(arg0, s32 *, 0xD34), (s32) sp);
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0xD38) + M2C_FIELD(arg0, f32 *, 0xD3C);
    M2C_FIELD(arg0, f32 *, 0xD38) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xD38) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xD3C) = 0.0f;
        func_00345CA0(M2C_FIELD(arg0, s32 *, 0xD34));
    }
    if (M2C_FIELD(arg0, f32 *, 0xD38) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0xD3C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xD38) = 1.0f;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5B8) != 0) {
        func_0013AD00(M2C_FIELD(arg0, s32 *, 0), arg1, M2C_FIELD(arg0, f32 *, 0xD38) * 10.0f);
    }
}
