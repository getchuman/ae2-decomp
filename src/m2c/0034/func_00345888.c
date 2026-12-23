#include "common.h"

s32 func_00344B58(s128);
void func_00345610(s32, s128, ...);

s32 func_00345888(s128 arg0) {
    s32 temp_v0;

    temp_v0 = func_00344B58(arg0);
    func_00345610(temp_v0, arg0);
    return temp_v0;
}
