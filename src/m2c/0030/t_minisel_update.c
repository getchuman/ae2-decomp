#include "common.h"
#include "m2c_macros.h"

void func_003332F0(f32, f32, s32, s32);
void stage_object_update(s32, s32, s32, s32);

s128 t_minisel_update(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_update(arg0, arg1, 0, 0);
    if ((M2C_FIELD(arg1, s32 *, 0x2E4) == 3) && (M2C_FIELD(arg1, s32 *, 0x544) != 0x6B)) {
        func_003332F0(0.75f, 0.9f, 3, 0x64);
    }
    return 0;
}
