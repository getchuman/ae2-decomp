#include "common.h"
#include "m2c_macros.h"

void func_00384100(s32, s32, s32, ...);
s32 func_00388590(s32);
s32 func_003885F0(s32, s32);
extern M2C_UNK D_0052AD58[];

void func_00388F48(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    temp_v0 = func_003885F0(arg0, arg3);
    if (temp_v0 != arg1) {
        func_00384100(arg0, (s32) (void *)D_0052AD58, func_00388590(arg3), arg2, arg1, temp_v0);
    }
}
