#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_00138518(s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C4C0(s128, s128);
s128 func_0017C778(void);
u16 func_0017E9F8(s128);
void func_0017F720(void);
s128 func_001DA888(s32);
void func_002C3A20(s32);
void func_002C3D58(void);
f64 func_00367B78(f64);
extern M2C_UNK D_004EF710[];

void func_0014DEA0(s32 arg0) {
    f32 temp_f20;
    f32 temp_f21;
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v1;
    s128 var_s1;

    if (func_00138518(M2C_FIELD(arg0, s32 *, 0)) >= 200.0f) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, f32 *, 0x4C0) = 0.0f;
    return;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
        goto block_6;
    }
    var_s1 = vec_set(0.0f, 80.0f, 0.0f, 1.0f);
    goto block_7;
block_6:
    var_s1 = func_001DA888(func_0017E9F8(M2C_FIELD((void *)D_004EF710, s128 *, 0)));
block_7:
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x70);
    temp_f21 = func_0017C4C0(func_0017C778(), var_s1);
    temp_v0 = func_0017C3B0(func_0017C778(), var_s1);
    M2C_FIELD(arg0, s128 *, 0x490) = var_s1;
    M2C_FIELD(arg0, s32 *, 0x488) = 1;
    temp_v0_2 = func_0017C778();
    M2C_FIELD(arg0, s128 *, 0x4B0) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x4A0) = temp_v0_2;
    M2C_FIELD(arg0, f32 *, 0x4C0) = (f32) (func_00367B78((f64) (temp_f20 * -2.0f * temp_f21)));
    temp_v1 = M2C_FIELD(arg0, s128 *, 0x4A0);
    if (!(low_float(prot3w(temp_v1)) <= 65.0f)) {
        goto block_9;
    }
    M2C_FIELD(arg0, s128 *, 0x4A0) = vec_add(temp_v1, vec_only_y((5.0f)));
block_9:
    func_0017F720();
    func_002C3D58();
    func_002C3A20(1);
    return;
}
