#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_001950E8(f32, s32, f32, s32, s32, s32, f32, f32, s32, s32);
void func_00195578(s32);
s32 func_00238CE0(s32);
s128 window_inner_rect(s32);

void func_001969C0(s32 arg0, s32 arg1) {
    VecUnion v_0;
    s32 temp_s1;

    temp_s1 = arg0 + 0x80;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x48, 0x40)) = (s32) M2C_FIELD(arg1, u8 *, 0);
    if (M2C_FIELD(arg1, u8 *, 2) == 0) {
        M2C_FIELD(arg0, f32 *, BY_VERSION(0x54, 0x4C)) = 1.0f;
    }
    if (func_00238CE0(temp_s1) == 1) {
        v_0.v = window_inner_rect(temp_s1);
        if ((v_0.f[0] + v_0.f[2]) <= (M2C_FIELD(arg0, f32 *, 0x38) + 0.092f)) {
            func_00195578(arg0);
        }
    }
    func_001950E8(M2C_FIELD(arg0, f32 *, 0x38), arg0, M2C_FIELD(arg0, f32 *, 0x3C), arg1, M2C_FIELD(arg0, s32 *, BY_VERSION(0x50, 0x48)), M2C_FIELD(arg0, s32 *, BY_VERSION(0x4C, 0x44)), M2C_FIELD(arg0, f32 *, BY_VERSION(0x54, 0x4C)), M2C_FIELD(arg0, f32 *, BY_VERSION(0x58, 0x50)), M2C_FIELD(arg0, s32 *, BY_VERSION(0x64, 0x5C)), M2C_FIELD(arg0, s32 *, 0x90));
}
