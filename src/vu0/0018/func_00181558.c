#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_0013E678(s32);
void func_0013EB78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
void func_0017CA68(s32, s32);
s32 func_0017E918(s128, s128);
void func_001DAC60(s32);

void func_00181558(s32 arg0, s32 arg1) {
    f32 temp_s1;
    s128 temp_a0;
    s128 temp_a0_2;
    s128 temp_a0_3;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_a0_4;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;

    temp_s1 = M2C_FIELD(arg1, f32 *, 0x800);
    temp_v0 = func_0013E678(arg1);
    temp_a0 = temp_v0;
    temp_s5 = func_0017E918(temp_a0, vec_add(temp_a0, pcpyld_0b(pextlw_a0(-5.0f))));
    temp_v0_2 = ppacw(0.0f, temp_s1);
    temp_a0 = vec_add(temp_v0, ppacwn(temp_v0_2, temp_v0_2));
    temp_s4 = func_0017E918(temp_a0, vec_add(temp_a0, pcpyld_0b(pextlw_a0(-5.0f))));
    temp_a0_2 = vec_add(temp_v0, vec_set(-temp_s1, 0.0f, temp_s1, 0.0f));
    temp_s3 = func_0017E918(temp_a0_2, vec_add(temp_a0_2, pcpyld_0b(pextlw_a0(-5.0f))));
    temp_a0_3 = vec_add(temp_v0, vec_set(temp_s1, 0.0f, 0.0f, 0.0f));
    temp_a0_4 = func_0017E918(temp_a0_3, vec_add(temp_a0_3, pcpyld_0b(pextlw_a0(-5.0f))));
    if (((M2C_FIELD(arg1, s32 *, 0x730)) != 0) && ((M2C_FIELD(arg1, s32 *, 0x730)) != 4) && ((M2C_FIELD(arg1, s32 *, 0x848) == 0) || (0 == M2C_FIELD(arg1, s32 *, 0x8D4))) && (temp_s5 == 0) && (temp_s4 == 0) && (temp_s3 == 0) && (temp_a0_4 == 0) && (func_0013ED70(arg1) == 0)) {
        func_0013EB78(arg1);
        func_0013ECF8(arg1, 0.0f, -0.098f, 0.0f, 0.0f);
        M2C_FIELD(arg1, s32 *, 0x8D4) = 1;
    }
    if (M2C_FIELD(arg1, f32 *, 0x3BC) <= -10.0f) {
        func_0017CA68(arg1 + 0x730, 5);
        func_001DAC60(arg0);
    }
}
