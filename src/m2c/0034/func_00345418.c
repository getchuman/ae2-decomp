#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12D0[];

void func_00345418(s32 arg0, s32 arg1) {
    if (arg0 >= 0) {
        *(s32 *)((void *)D_005E12D0 + (arg0 * 0x90)) = arg1;
    }
}
