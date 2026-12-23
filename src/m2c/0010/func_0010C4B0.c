#include "common.h"
#include "m2c_macros.h"

s32 func_0010BE60(s32);
s32 func_0010BE88(s32, s32);
s32 func_0010C3B0(s32);
s32 func_0010C410(s32);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E60A0[];

void func_0010C4B0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E60A0, 0, (s32) func_0010BE60, (s32) func_0010BE88, 0);
    func_001FEE88(temp_v0, (s32) func_0010C3B0);
    func_001FEE90(temp_v0, (s32) func_0010C410);
}
