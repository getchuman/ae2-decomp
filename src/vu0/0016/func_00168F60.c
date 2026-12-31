#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00138E40(s32, s128);
void func_0013D440(s32, s128, s128, s128, f32);
void func_0013D688(s32, s128, s128);
void arr_start_motion(s32, s32, f32, s32);
void arr_set_matrix(s32, s32);
void arr_unhide(s32);
extern M2C_UNK D_004F3FB0[];
extern M2C_UNK D_004F3FC0[];
extern M2C_UNK D_004F3FD0[];
extern M2C_UNK D_004F3FE0[];
extern M2C_UNK D_004F3FF0[];

void func_00168F60(void *arg0) {
    s128 temp_v0;
    s32 temp_s2;
    s32 temp_a0;
    s32 temp_s3;
    s32 var_s1;
    void *var_s0;

    var_s0 = 0xC14 + arg0;
    var_s1 = 1;
    temp_s2 = M2C_FIELD(arg0, s32 *, 0);
    temp_s3 = func_00138E40(temp_s2, M2C_FIELD((void *)D_004F3FB0, s128 *, 0));
    do {
        var_s1 -= 1;
        arr_set_matrix(M2C_FIELD(var_s0, s128 *, 0), temp_s3);
        arr_unhide(M2C_FIELD(var_s0, s32 *, 0));
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
        var_s0 += 4;
        arr_start_motion(temp_a0, 0, 1.0f, 1);
    } while (var_s1 >= 0);
    func_0013D440(temp_s2, M2C_FIELD((void *)D_004F3FC0, s128 *, 0), M2C_FIELD((void *)D_004F3FD0, s128 *, 0), M2C_FIELD((void *)D_004F3FE0, s128 *, 0), 5.0f);
    func_0013D688(temp_s2, M2C_FIELD((void *)D_004F3FF0, s128 *, 0), vec_with_z((s128) 0, 1.0f));
}
