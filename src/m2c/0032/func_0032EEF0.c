#include "common.h"
#include "m2c_macros.h"

void func_00334FB0(s32, s128);
extern M2C_UNK D_004DD8F0[];

void func_0032EEF0(s32 arg0, s32 arg1) {
    func_00334FB0(arg0, *(s128 *)((void *)D_004DD8F0 + (arg1 << 5)));
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
}
