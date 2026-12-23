#include "common.h"

void func_001E2740(s32, s128, s32);
s128 func_001E32E8(s32);
s32 func_001FE660(s32);
s32 func_001FEE50(s32);
s32 func_001FF0C8(s32, s32);

void func_00122A60(s32 arg0, s32 arg1) {
    func_001E2740(arg1, func_001E32E8(func_001FE660(func_001FEE50(arg0))), 0);
    func_001FF0C8(arg0, arg1);
}
