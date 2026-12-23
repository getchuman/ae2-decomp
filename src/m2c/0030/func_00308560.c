#include "common.h"
#include "m2c_macros.h"

void func_00306490(s32);
extern M2C_UNK D_004D77E4[];

s32 func_00308560(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = (*(s32 (**)()) ((void *)D_004D77E4 + (arg0 << 5)))(arg1);
    if (temp_v0 == 1) {
        func_00306490(arg1);
    }
    return temp_v0;
}
