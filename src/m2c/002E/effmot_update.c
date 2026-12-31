#include "common.h"
#include "m2c_macros.h"

void stage_object_update(s32, s32, s32, s32);

s128 effmot_update(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v1;

    temp_v1 = (M2C_FIELD(arg1, s32 *, 0xC0) == 0) ? 0 : 0x10;
    stage_object_update(arg0, arg1, 0, !(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000) ? temp_v1 : (temp_v1 | 0x20));
    return 0;
}
