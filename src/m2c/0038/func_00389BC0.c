#include "common.h"
#include "m2c_macros.h"

s32 func_00389AF8(s32, s32, s32);
void func_0038D420(s32, s32, s32, s32);
extern M2C_UNK D_0052AEF0[];

void func_00389BC0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_00389AF8(arg0, arg1, arg2) == 0) {
        func_0038D420(arg0, arg1 - 0x10, 2, (s32) (void *)D_0052AEF0);
    }
}
