#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D0990[];

void func_00271250(s32 arg0, s128 arg1) {
    *(s128 *)((void *)D_004D0990 + (arg0 * 0x10)) = arg1;
}
