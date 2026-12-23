#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0013E710(s32, s128);
f32 func_00367A48(f32);

void func_0017BCE0(s32 arg0) {
    f32 temp_f20;
    f32 var_f20;
    f32 var_f21;
    f32 var_f2;
    s128 temp_a1;
    var_f2 = 1.0f;
    if (M2C_FIELD(arg0, s32 *, 0x770) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x774) != 0) {
        var_f21 = -20.0f;
        var_f20 = 20.0f;
        var_f2 = 4.0f;
    } else {
        var_f21 = 11.9999991f;
        var_f20 = 15.9999991f;
    }
    temp_f20 = (var_f20 - var_f21) * 0.5f;
    func_0013E710(arg0, vec_with_y(((s128) 0), (func_00367A48((f32) M2C_FIELD(arg0, s32 *, 0x73C) / (var_f2 * 10.0f)) * temp_f20) + temp_f20 + var_f21));
}
