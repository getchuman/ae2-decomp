#include "common.h"
#include "m2c_macros.h"

void func_00338F00(s32, s32);
s32 stage_object_message11(s32, s32);

s128 mlti_trig_message11(s32 arg0, s32 arg1, s128 arg2) {
    if ((stage_object_message11(arg0, arg1) & 2) && (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80)) {
        M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1);
        func_00338F00(arg0, arg1);
    }
    return 0;
}
