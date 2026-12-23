#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001A41B0(s32);
s128 func_001B6A28(s32, s128);
s32 func_00381960(s32, s32);
void func_00381B08(s32);
void func_00381C20(s32, s32);
extern s32 D_003B215C[];

s32 func_00136180(s32 arg0) {
    u8 sp[0x10];
    s128 temp_v0;

    temp_v0 = func_001B6A28(D_003B215C[0], func_001A41B0(func_00381960(arg0, 1)));
    M2C_FIELD(sp, s128 *, 0x0) = temp_v0;
    if (vec_is_zero(temp_v0) != 0) {
        func_00381B08(arg0);
    } else {
        func_00381C20(arg0, (s32) sp);
    }
    return 1;
}
