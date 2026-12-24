#include "common.h"
#include "m2c_macros.h"

s32 func_00184C58(s32, f32, s32);

void func_00355870(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x7150) != 0) {
        func_00184C58(arg1, M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, s32 *, 0x28));
    }
}
