#include "common.h"
#include "m2c_macros.h"

s32 func_0018BCB8(s32, s32);
extern M2C_UNK D_00538430[];

void func_0018BEF0(s32 arg0, s128 arg1, s32 arg2) {
    *(s128 *)((void *)D_00538430 + (arg0 * 0x10)) = arg1;
    func_0018BCB8(arg0 + 0x10, arg2);
}
