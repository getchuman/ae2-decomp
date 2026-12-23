#include "common.h"
#include "m2c_macros.h"

s32 func_00387518(s32, s32);
extern M2C_UNK D_0052B560[];

void func_0038D7B8(s32 arg0) {
    s8 *var_s1;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_s0;
    var_s1 = (void *)D_0052B560;
    for (var_s0 = 0; var_s0 < 0x12; var_s0++) {
        temp_a1 = M2C_FIELD(var_s1, s32 *, 0);
        var_s1 = (s8 *)((s8 *)var_s1 + 4);
        M2C_FIELD(func_00387518(arg0, temp_a1), s32 *, 0x18) = (s32) ((var_s0 + 3) & 0xFF);
    }
}
