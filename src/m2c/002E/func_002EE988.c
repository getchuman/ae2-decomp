#include "common.h"
#include "m2c_macros.h"

void arr_start_motion(s32, s32, f32, s32);
extern s32 D_00535A80;

void func_002EE988(s32 arg0, s32 arg1) {
    arr_start_motion(M2C_FIELD(((arg0 * 4) + D_00535A80), s32 *, 0x84), arg1, 1.0f, 1);
}
