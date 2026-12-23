#include "common.h"
#include "m2c_macros.h"

s32 func_001881C0(s32, s32);
void func_001882A0(s32, s32, s32, s32, s32);
s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_005344A8[];
extern M2C_UNK D_00537D5C[];

void func_00188340(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001882A0(arg0, arg1, func_001A3868(func_001881C0(arg0, arg1), (s32) (void *)D_005344A8, *(s128 *)((void *)D_00537D5C + (arg0 * 0x90))), arg2, arg3);
}
