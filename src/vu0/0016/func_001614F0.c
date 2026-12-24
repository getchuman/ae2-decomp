#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
extern M2C_UNK D_004F2CF0[];

void func_001614F0(s32 arg0) {
    s8 *var_s6;
    s128 var_s0;
    s128 var_s1;
    s128 var_s2;
    s128 var_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s7;

    var_s7 = arg0;
    if (M2C_FIELD(var_s7, s32 *, 0x818) == -1) {
        var_s6 = (void *)D_004F2CF0;
        var_s6 = (void *)D_004F2CF0;
        temp_v0 = func_001C4A90(0xA, 4, (s32) (void *)D_004F2CF0);
        M2C_FIELD(var_s7, s32 *, 0x818) = temp_v0;
        func_001C4CE8(temp_v0, vec_words(0x64, 0x28, 0, 0x8C), vec_words(0xC8, 0, 0, 0x5A));
        temp_v0_2 = func_001C4A90(0xA, 4, (s32) (void *)D_004F2CF0);
        M2C_FIELD(var_s7, s32 *, 0x81C) = temp_v0_2;
        func_001C4CE8(temp_v0_2, vec_words(0x64, 0x28, 0, 0x8C), vec_words(0xC8, 0, 0, 0x5A));
    }
}
