#include "common.h"
#include "m2c_macros.h"

void func_00137B50(s32, s32, s128, f32);

void func_00137C90(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_v0 != -1) {
        func_00137B50(arg0, temp_v0, M2C_FIELD(arg0, s128 *, 0xB0), M2C_FIELD(arg0, f32 *, 0xC0));
    }
}
