#include "common.h"
#include "m2c_macros.h"

s32 func_001DA978(s32);
void func_001DBA58(s32, s32, s64);
void stage_object_update(s32, s32, s32, s32);

s128 envtrig_update(s32 arg0, s32 arg1, s128 arg2) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s0 = arg1;
    var_s2 = arg0;
    if (M2C_FIELD(var_s0, s32 *, 0x2C4) & 2) {
        stage_object_update(arg0, arg1, 0, 0);
        return 0;
    }
    var_s1 = 0x10;
    var_s1 = (M2C_FIELD(var_s0, s32 *, 0x2BC) & 0x0B800000) ? 0x30 : 0x10;
    stage_object_update(arg0, arg1, 0, var_s1);
    if (M2C_FIELD(var_s0, s32 *, 0x3C0) != 0) {
        func_001DBA58(M2C_FIELD(var_s0, s32 *, 0x3C0), var_s1, ((u32) (func_001DA978(var_s2))) | 0x200000000LL);
    }
    return 0;
}
