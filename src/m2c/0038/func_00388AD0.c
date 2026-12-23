#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);
s32 func_003888C8(s32, s32, s32);
s32 func_00388958(s32, s32, s32);

void func_00388AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    void *temp_v1;
    var_s3 = arg2;
    var_s4 = arg3;
    var_s1 = arg1;
    var_s2 = arg0;
    var_s0 = func_003888C8(arg0, var_s3, var_s4);
    M2C_FIELD(var_s1, s32 *, 0x34) = var_s0;
    M2C_FIELD(var_s1, s32 *, 0x38) = func_00383EA0(var_s2, 0, var_s0 * 0xC);
    for (var_s5 = 0; var_s5 < var_s0; var_s5++) {
        M2C_FIELD(((var_s5 * 0xc) + M2C_FIELD(var_s1, s32 *, 0x38)), s32 *, 0) = func_00388958(var_s2, var_s3, var_s4);
        M2C_FIELD(((var_s5 * 0xc) + M2C_FIELD(var_s1, s32 *, 0x38)), s32 *, 4) = func_003888C8(var_s2, var_s3, var_s4);
        M2C_FIELD(((var_s5 * 0xc) + M2C_FIELD(var_s1, s32 *, 0x38)), s32 *, 8) = func_003888C8(var_s2, var_s3, var_s4);
    }
}
