#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0013C678(s32, s128);
s128 func_0013C698(s32, s128);
void func_0013C6D8(s32, s128, s128);
void func_0013C700(s32, s128, s128);
s128 func_00168928(s32);
s128 func_0017CA78(s128, f32);
s128 func_0017CB18(s128, f32);
s32 func_0017E918(s128, s128);

void func_00168C68(s32 arg0) {
    s128 value1;
    s128 temp_a1;
    s128 temp_s0;
    s128 temp_s2;
    s32 temp_s3;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xBD8);
    temp_s3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 != -1) {
        temp_s2 = func_00168928(temp_v0);
        temp_a1 = temp_s2;
        M2C_FIELD(arg0, f32 *, 0xBDC) = (f32) (M2C_FIELD(arg0, f32 *, 0xBDC) + -0.2f);
        temp_s0 = vec_add(func_0013C678(temp_s3, temp_a1), vec_set(0.0f, M2C_FIELD(arg0, f32 *, 0xBDC), 1.4f, 0.0f));
        func_0013C6D8(temp_s3, temp_s2, temp_s0);
        if (func_0017E918(temp_s0, vec_add(temp_s0, pcpyld_0b(pextlw_a0(-10.0f)))) != 0) {
            M2C_FIELD(arg0, f32 *, 0xBDC) = 2.0f;
        }
        value1 = func_0017CB18(func_0013C698(temp_s3, temp_s2), 0.08726645f);
        func_0013C700(temp_s3, temp_s2, func_0017CA78(value1, 0.08726645f));
        if (M2C_FIELD(arg0, f32 *, 0xBDC) < -10.0f) {
            M2C_FIELD(arg0, s32 *, 0xBD8) = -1;
        }
    }
}
