#include "common.h"

void func_0013E3D0(s32);
void func_0013EC78(s32);
s32 func_0018EB08(void);
s32 func_001DA910(s32, s32);

s128 func_00151BA8(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_001DA910(arg0, 0);
    if (func_0018EB08() == 0) {
        func_0013E3D0(temp_s0);
    } else {
        func_0013EC78(temp_s0);
    }
    return 0;
}
