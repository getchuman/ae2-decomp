#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);
s32 func_00342F70(s32);
extern M2C_UNK D_004D1FC0[];
extern M2C_UNK D_004D4208[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0029BE40(s32 arg0, s32 arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    void *temp_s1;
    if (M2C_FIELD(arg0, s8 *, 0x370) != 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x580);
        if (temp_v1 != arg1) {
            M2C_FIELD(arg0, s32 *, 0x584) = temp_v1;
            M2C_FIELD(arg0, s32 *, 0x580) = arg1;
            var_a0 = M2C_FIELD(arg0, s32 *, 0x510);
            if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0xE) >= 2U) {
                if (var_a0 < 0x14) {
                    var_a0 += *(s32 *)((void *)D_004D4208 + (arg1 * 4));
                }
                temp_s1 = (void *)D_004D1FC0 + (var_a0 << 5);
                M2C_FIELD(arg0, f32 *, 0x520) = (f32) M2C_FIELD(arg0, f32 *, 0x524);
                M2C_FIELD(arg0, s32 *, 0x548) = (s32) M2C_FIELD(arg0, s32 *, 0x544);
                temp_v0 = func_00342F38(M2C_FIELD(temp_s1, Vector *, 0).q);
                temp_f1 = M2C_FIELD(temp_s1, f32 *, 0x14);
                M2C_FIELD(arg0, s32 *, 0x544) = temp_v0;
                if (temp_f1 < 0.0f) {
                    var_f2 = (f32) func_00342F70(temp_v0) - 1.0f;
                } else {
                    var_f2 = temp_f1;
                }
                temp_f1_2 = M2C_FIELD(temp_s1, f32 *, 0x10);
                if (temp_f1_2 < M2C_FIELD(arg0, f32 *, 0x528)) {
                    M2C_FIELD(arg0, f32 *, 0x528) = M2C_FIELD(arg0, f32 *, 0x524) = temp_f1_2;
                }
                if (var_f2 < M2C_FIELD(arg0, f32 *, 0x524)) {
                    M2C_FIELD(arg0, f32 *, 0x524) = M2C_FIELD(arg0, f32 *, 0x528) = 0.0f;
                }
                if (var_f2 < M2C_FIELD(arg0, f32 *, 0x52C)) {
                    M2C_FIELD(arg0, f32 *, 0x52C) = var_f2;
                }
                M2C_FIELD(arg0, s32 *, 0x540) = M2C_FIELD(arg0, s32 *, 0x53C) = 4;
            }
        }
    }
}
