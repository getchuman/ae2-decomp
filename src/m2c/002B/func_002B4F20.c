#include "common.h"
#include "m2c_macros.h"

void func_002B6CE8(s32, s32);
extern f32 D_0053140C;

s32 func_002B4F20(s32 arg0) {
    M2C_FIELD(arg0, f32 *, 0xC50) = (f32) D_0053140C;
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, s8 *, 0xC4E) = 0;
    M2C_FIELD(arg0, s8 *, 0xA4E) = 0;
    func_002B6CE8(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0xC4D) = 0;
    return 0;
}
