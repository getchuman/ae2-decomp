#include "common.h"
#include "m2c_macros.h"

void func_0032FC10(f32, f32);
void stage_object_update(s32, s32, s32, s32);

s128 t_stgsel_update(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_update(arg0, arg1, 0, 0);
    if (M2C_FIELD(arg1, s32 *, 0x2E4) == 3) {
        func_0032FC10(0.5f, 0.5f);
    }
    return 0;
}
