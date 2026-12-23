#include "common.h"
#include "m2c_macros.h"

void func_00344B10(s32, s128, s32);
void func_00345610(s32, s128, ...);
extern M2C_UNK D_005E12A0[];

void func_00345950(s32 arg0, s128 arg1) {
    if (arg0 >= 0) {
        func_00344B10((s32) ((void *)D_005E12A0 + (arg0 * 0x90)), arg1, -1);
        func_00345610(arg0, arg1);
    }
}
