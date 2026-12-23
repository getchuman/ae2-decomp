#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s128 func_00138B18(s32, s128);
s128 func_0017C378(s128, s128);
s128 func_0017C778(void);
s128 func_0017CA78(s128, f32);
s128 func_0017CAC8(s128, f32);
s128 func_0017CB18(s128, f32);
void func_0017CBB8(s32, s128, s128, f32);
void func_0017F348(s32, s128, s32);

extern M2C_UNK D_004ED5B0[];

static inline s128 func_0017CA78_inline(s128 a0, f32 a1) {
    return func_0017CA78(a0, a1);
}

static inline s128 func_0017CB18_inline(s128 a0, f32 a1) {
    return func_0017CB18(a0, a1);
}

void func_00139070(s32 arg0, s32 arg1, s128 arg2, s128 arg3, s128 arg4, s128 arg5) {
    s128 tmp98_6;
    s128 tmp98;
    u8 sp[0x80];
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_v1_3;
    f32 temp_v1;
    f32 temp_v0;
    f32 temp_v1_2;
    f32 temp_v1_4;
    s128 temp_s0;
    s128 var_s0;
    s128 var_s1;
    s128 var_s3;
    s128 var_s4;

    temp_s0 = func_00138B18(arg0, M2C_FIELD((void *)D_004ED5B0, s128 *, 0));
    temp_f20 = low_float(arg4);
    tmp98_6 = func_0017C778();
    var_s0 = func_0017C378(temp_s0, tmp98_6);
    var_s4 = var_s0;
    var_s1 = M2C_FIELD(arg0, s128 *, 0x20);
    var_s3 = var_s1;
    if (temp_f20 != 0.0f) {
        var_s4 = func_0017CA78_inline(var_s0, temp_f20);
        var_s3 = func_0017CA78_inline(var_s1, temp_f20);
    }
    temp_v1 = low_float(pcpyud_a0(arg4));
    if (temp_v1 != 0.0f) {
        var_s4 = func_0017CB18(var_s4, temp_v1);
        var_s3 = func_0017CB18(var_s3, temp_v1);
    }
    temp_v1_2 = low_float(prot3w(arg4));
    if (temp_v1_2 != 0.0f) {
        var_s4 = func_0017CAC8(var_s4, temp_v1_2);
        var_s3 = func_0017CAC8(var_s3, temp_v1_2);
    }
    temp_v0 = low_float(arg5);
    if (temp_v0 != 0.0f) {
        var_s0 = func_0017CA78(var_s0, temp_v0);
        var_s1 = func_0017CA78(var_s1, temp_v0);
    }
    temp_v1_3 = low_float(pcpyud_a0(arg5));
    if (temp_v1_3 != 0.0f) {
        var_s0 = func_0017CB18_inline(var_s0, temp_v1_3);
        var_s1 = func_0017CB18(var_s1, temp_v1_3);
    }
    temp_v1_4 = low_float(prot3w(arg5));
    if (temp_v1_4 != 0.0f) {
        var_s0 = func_0017CAC8(var_s0, temp_v1_4);
        var_s1 = func_0017CAC8(var_s1, temp_v1_4);
    }
    temp_f20_2 = 0.5235987f;
    func_0017CBB8((s32) sp, var_s4, var_s3, temp_f20_2);
    func_0017F348(arg1, arg2, (s32) sp);
    func_0017CBB8((s32) (sp + 0x40), var_s0, var_s1, temp_f20_2);
    func_0017F348(arg1, arg3, (s32) (sp + 0x40));
}
