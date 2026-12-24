#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_001398F8(s32, s128, s32, s32, f32, f32, s32);

void func_00143C18(s32 arg0) {
    s128 temp_s0;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s0 = func_001383B8(temp_s1);
    func_001398F8(temp_s1, vec_add(temp_s0, vec_scale(func_00138468(temp_s1), 100.0f)), 1, 1, M2C_FIELD(arg0, f32 *, 0x30), M2C_FIELD(arg0, f32 *, 0x3C), 1);
}
