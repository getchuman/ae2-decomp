#include "common.h"
#include "m2c_macros.h"

s32 func_0010C990(s32);
s32 func_0010C9C0(s32, s32);
s32 func_0010D0F8(s32);
s32 func_0010D168(s32);
void func_001FEE88(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E61A0[];

void func_0010D1C0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_004E61A0, 0, (s32) func_0010C990, (s32) func_0010C9C0, 0);
    func_001FEE88(temp_v0, (s32) func_0010D0F8);
    func_001FEE98(temp_v0, (s32) func_0010D168);
}
