#include "common.h"
#include "m2c_macros.h"

void func_00384100(s32, s32, ...);
s32 func_00387F98(s32);
extern M2C_UNK D_0052AB58[];
extern M2C_UNK D_0052AB78[];
extern M2C_UNK D_0052ABA0[];

s32 func_00388010(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_00387F98(arg1);
    if (temp_v0 >= 0xF) {
        func_00384100(arg0, (s32) (void *)D_0052AB58, arg1);
    }
    if ((temp_v0 == 0xD) && (arg2 == 4)) {
        func_00384100(arg0, (s32) (void *)D_0052AB78);
    }
    if (temp_v0 < 0) {
        func_00384100(arg0, (s32) (void *)D_0052ABA0, arg1);
    }
    return temp_v0;
}
