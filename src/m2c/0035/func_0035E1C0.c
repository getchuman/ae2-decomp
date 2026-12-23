#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601490[];

void func_0035E1C0(s32 arg0, s32 arg1) {
    *(s32 *)((void *)D_00601490 + (arg0 * 0xF0)) = arg1;
}
