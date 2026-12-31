#include "common.h"
#include "m2c_macros.h"

void func_003106F8(s32, s32, s32, f32, f32);
void stage_object_update(s32, s32, s32, s32);

s128 notice_update(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_update(arg0, arg1, 0, 0);
    if ((M2C_FIELD(arg1, s32 *, 0x2E4) != 0) && (M2C_FIELD(arg1, s32 *, 0x3FC) == 0)) {
        func_003106F8(arg1, M2C_FIELD(arg1, s32 *, 0x404), M2C_FIELD(arg1, s32 *, 0x408), M2C_FIELD(arg1, f32 *, 0x3E0), M2C_FIELD(arg1, f32 *, 0x3E4));
    }
    return 0;
}
