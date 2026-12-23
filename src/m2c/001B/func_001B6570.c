#include "common.h"
#include "m2c_macros.h"

void func_001343C0(s32, s32);
s32 func_001A3868(s32, s32, s32);
s32 func_00386DC8(s32);
extern M2C_UNK D_005348A0[];
extern s32 D_00536448;

s32 func_001B6570(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = func_001A3868(4, (s32) (void *)D_005348A0, D_00536448);
    temp_v0 = func_00386DC8(0x80);
    *(s32 *)temp_s0 = temp_v0;
    func_001343C0(temp_v0, arg0);
    return temp_s0;
}
