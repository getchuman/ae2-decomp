#include "common.h"

s128 func_0013E6B0(s32);
void func_0013E848(s32, s128);
s128 func_0017CB18(s128, f32);
extern f32 D_0052D284;
extern f32 D_0052D288;

void func_00168478(s32 arg0, f32 fparg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3F0;
    func_0013E848(temp_s0, func_0017CB18(func_0013E6B0(temp_s0), fparg0 * D_0052D284 * D_0052D288));
}
