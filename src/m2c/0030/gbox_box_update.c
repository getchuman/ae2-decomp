#include "common.h"
#include "m2c_macros.h"

void func_00304E08(s32);
void stage_object_update(s32, s32, s32, s32);

s128 gbox_box_update(s32 arg0, s32 arg1, s128 arg2) {
    s32 loc_0;

    loc_0 = (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x08000000)) ? 0x31 : 0x14;
    stage_object_update(arg0, arg1, loc_0, 0);
    if (M2C_FIELD(arg1, s32 *, 0x3CC) == 1) {
        func_00304E08(arg1);
    }
    return 0;
}
