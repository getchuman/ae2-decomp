#include "common.h"
#include "m2c_macros.h"




void func_003750E8(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    void *var_a3;

    var_a3 = 0;
    var_a0 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x150) != 3) && (arg1 != 0)) {
        if (arg1 < 0) {
            var_a3 = M2C_FIELD(arg0, s32 *, 0x854) == 0;
        }
        M2C_FIELD(arg0, s32 *, 0x854) = 0;
        var_a0 = arg1;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x84C) + arg1;
    M2C_FIELD(arg0, s32 *, 0x1AC) = temp_v1;
    if ((var_a3 != 0) && (var_a0 >= arg1)) {
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (temp_v1 + 0x400);
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x850);
    M2C_FIELD(arg0, s32 *, 0x850) = (s32) ((temp_v0 < (M2C_FIELD(arg0, s32 *, 0x1AC))) ? (M2C_FIELD(arg0, s32 *, 0x1AC)) : temp_v0);
}
