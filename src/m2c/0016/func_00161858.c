#include "common.h"
#include "m2c_macros.h"

s32 func_00161730(s32, s32);
void func_00345300(s32, f32);
void func_00345398(s32, f32);

void func_00161858(s32 arg0) {
    f32 var_f20;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    var_f20 = 0.0f;
    var_s2 = arg0;
    for (var_s1 = 0; var_s1 < 3; var_s1++) {
        var_s0 = func_00161730(var_s2, var_s1);
        if (var_s0 != 0) {
            func_00345398(M2C_FIELD(var_s0, s32 *, 0x260), 0.0f);
            func_00345300(M2C_FIELD(var_s0, s32 *, 0x260), 0.0f);
        }
    }
}
