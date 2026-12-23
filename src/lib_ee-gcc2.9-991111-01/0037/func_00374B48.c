#include "common.h"
#include "m2c_macros.h"

void func_00374888(s32, s32);
s32 func_00374978(s32, s32);
void func_003750A0(s32);

s32 func_00374B48(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x1B4) = func_00374978(arg0, 5);
    if (func_00374978(arg0, 1) != 0) {
        func_00374978(arg0, 1);
        func_00374888(arg0, 7);
        func_003750A0(arg0);
    }
    return 0;
}
