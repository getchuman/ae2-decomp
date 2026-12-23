#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0013E678(s32);
void func_0013EB78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
s32 func_0017E918(s128, s128);

void func_00151C30(s32 arg0, s32 arg1) {
    s128 temp_s1;
    s128 temp_v1;
    temp_s1 = vec_add(func_0013E678(arg1), vec_with_y(((s128) 0), -5.0f));
    if (((u32) (M2C_FIELD(arg1, s32 *, 0x730) - 1) < 2U) && (func_0017E918(func_0013E678(arg1), temp_s1) == 0) && (func_0013ED70(arg1) == 0)) {
        func_0013EB78(arg1);
        func_0013ECF8(arg1, 0.0f, -0.098f, 0.0f, 0.0f);
    }
}
