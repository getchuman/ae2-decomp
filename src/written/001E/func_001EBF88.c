#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B7A88(s32, s128, f32);
void func_001DAC18(s32);
s32 func_001E7200(s32);
s128 func_001E7208(s32);
s32 func_001E7210(s32);
s32 func_001E7328(s32);
s32 func_001EBF40(s32);
s32 func_001F0DB8(s128, s128, s128, s128, s32, s32, s128, s128);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
s32 func_00281290(s128, s128);

extern M2C_UNK D_00511C20[];
extern M2C_UNK D_00511C30[];
extern M2C_UNK D_00511C40[];
extern M2C_UNK D_00511C50[];
extern M2C_UNK D_00511C60[];
extern M2C_UNK D_00511C70[];
extern M2C_UNK D_00511C80[];
extern M2C_UNK D_00511C90[];
extern M2C_UNK D_00511CA0[];
extern M2C_UNK D_00511CB0[];

void func_001EBF88(s32 arg0) {
    s8 *var_v0;
    s128 temp_a0;
    s128 direction;
    /* Matching devices: keep the selected vector in s2 and load it before setting up the call. */
    register s128 temp_s2 __asm__("$18");
    s128 temp_s3;
    s32 temp_s1;
    s32 temp_s5;
    s128 temp_s4x;

    temp_s5 = func_001E7328(arg0);
    temp_s4x = func_001E7208(arg0);
    __asm__("" : "+r"(temp_s4x));
    temp_a0 = M2C_FIELD(func_001E7200(arg0), s128 *, 0);
    if (vec_equal(temp_a0, M2C_FIELD((void *)D_00511C20, s128 *, 0)) != 0) {
        var_v0 = (void *)D_00511C30;
    } else if (vec_equal(temp_a0, M2C_FIELD((void *)D_00511C40, s128 *, 0)) != 0) {
        var_v0 = (void *)D_00511C50;
    } else if (vec_equal(temp_a0, M2C_FIELD((void *)D_00511C60, s128 *, 0)) != 0) {
        var_v0 = (void *)D_00511C70;
    } else if (vec_equal(temp_a0, M2C_FIELD((void *)D_00511C80, s128 *, 0)) != 0) {
        var_v0 = (void *)D_00511C90;
    } else {
        var_v0 = (void *)D_00511CA0;
    }
    temp_s2 = M2C_FIELD(var_v0, s128 *, 0);
    __asm__("" ::: "memory");
    temp_s1 = func_001EBF40(func_001E7210(arg0));
    temp_s3 = func_00207D60(temp_s5);
    direction = func_00207D78(temp_s5);
    func_001DAC18(func_001F0DB8(temp_s4x, temp_s3, direction, temp_s2, 0, temp_s1, (s128) 0, (s128) 0));
    func_001DAC18(func_001F0DB8(temp_s4x, temp_s3, direction, temp_s2, 2, temp_s1, (s128) 0, (s128) 0));
    func_001B7A88(0x1C5, temp_s3, 5.0f);
    if (vec_is_nonzero(M2C_FIELD((void *)D_00511CB0, s128 *, 0)) == 0) {
        return;
    }
    func_00281290(M2C_FIELD((void *)D_00511CB0, s128 *, 0), temp_s3);
}
