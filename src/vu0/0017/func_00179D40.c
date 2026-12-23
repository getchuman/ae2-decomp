#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00345208(s32, s32, s32, f32);
void func_00345B88(s32, s32);
void func_00345D00(s32);

void func_00179D40(s32 arg0, s128 arg1) {
    u8 sp[0x50];
    s32 temp_a0;
    s32 var_s1;
    void *var_s0;

    M2C_FIELD(sp, s128 *, 0x40) = arg1;
    mat_translation(sp, (sp + 0x40));
    var_s0 = arg0 + 0xD2C;
    var_s1 = 1;
    do {
        var_s1 -= 1;
        func_00345B88(M2C_FIELD(var_s0, s32 *, 0), (s32) sp);
        func_00345D00(M2C_FIELD(var_s0, s32 *, 0));
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
        var_s0 += 4;
        func_00345208(temp_a0, 0, 1, 1.0f);
    } while (var_s1 >= 0);
}
