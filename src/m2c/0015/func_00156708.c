#include "common.h"
#include "m2c_macros.h"

void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00158950(s32, s32, s32, s32);
s32 func_001DA910(s32, s32);

void func_00156708(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s128 temp_a1;
    s32 temp_v0;

    temp_a1 = M2C_FIELD(((arg1 * 0x10) + arg0), s128 *, 0xA0);
    if (arg3 != 0) {
        func_00137CF8(M2C_FIELD(arg0, s32 *, 0), temp_a1, arg2, arg3);
    } else {
        func_00137CD0(M2C_FIELD(arg0, s32 *, 0), temp_a1, arg2);
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x438);
    if (temp_v0 != 0) {
        func_00158950(func_001DA910(temp_v0, 0), arg1, arg2, arg3);
    }
}
