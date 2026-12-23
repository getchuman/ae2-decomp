#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
s32 func_002702D8(s32, s32, s32, f32);
s32 func_00270418(s32);
s32 func_002C3258(s32);
extern s32 D_00535ED8;

void func_0028C6D0(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_002C3258(0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x1084);
    if (temp_v0_2 >= 0) {
        func_001B7AF0(temp_v0_2);
        M2C_FIELD(temp_v0, s32 *, 0x1084) = -1;
    }
    D_00535ED8 = 1;
    if (func_00270418(-2) == arg0) {
        func_002702D8(-2, 0, 0, 0.0f);
    }
}
