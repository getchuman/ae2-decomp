#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
void func_0026AA20(s32, s128);
extern M2C_UNK D_0048C600[];

void func_0023DB70(s32 arg0) {
    s8 *var_s3;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    var_s1 = arg0;
        var_s3 = (void *)D_0048C600;
    for (var_s2 = 0; var_s2 < M2C_FIELD(var_s1, s32 *, 0x30); var_s2++) {
        temp_a0 = ((s32) (var_s1) + 0x40 + var_s2 * 0x10);
        if (func_00249F10(((s32) (var_s1) + 0x40 + var_s2 * 0x10)) != 0) {
            func_0026AA20(temp_a0, M2C_FIELD((void *)D_0048C600, s128 *, 0));
        }
    }
}
