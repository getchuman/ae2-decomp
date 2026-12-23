#include "common.h"
#include "m2c_macros.h"

void func_001B9958(s32, f32, f32);
s32 func_002087A8(s32);
void func_00208E90(s32, s32);

void func_001DE5F0(s32 arg0, s32 arg1) {
    func_00208E90(M2C_FIELD(arg1, s32 *, 4), 0);
    func_001B9958(func_002087A8(M2C_FIELD(arg1, s32 *, 0xC)), 16.0f, 0.5f);
}
