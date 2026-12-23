#include "common.h"

s32 func_001A3868(s32, s32, s32);
s32 func_00392EC4(s32, s32, s32);
extern s32 D_00534618;

s32 func_00221950(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_001A3868(arg0, arg1, D_00534618);
    func_00392EC4(temp_v0, 0, arg0);
    return temp_v0;
}
