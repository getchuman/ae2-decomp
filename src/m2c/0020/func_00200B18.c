#include "common.h"
#include "m2c_macros.h"

void func_00200B18(s32 arg0, s32 arg1, s32 arg2) {
    *(f32 *)arg1 = (f32) M2C_FIELD(arg0, f32 *, 0x40);
    *(f32 *)arg2 = (f32) M2C_FIELD(arg0, f32 *, 0x44);
}
