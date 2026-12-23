#include "common.h"
#include "m2c_macros.h"

void func_00192518(s32, s128);
s128 func_001DA888(void *);
s32 func_001E9B30(s32, s32);
void func_001F01D0(s32, s32, s32);

s32 func_001F0B50(s32 arg0, s32 arg1, s32 arg2) {
    u32 temp_v0;

    temp_v0 = func_001E9B30(arg0, arg1);
    if (temp_v0 == 0) {
        func_001F01D0(arg0, arg1, arg2);
        if (M2C_FIELD(arg2, s32 *, 0x44) != 0) {
            func_00192518(M2C_FIELD(arg2, u32 *, 0x44), func_001DA888((s128) arg0));
        }
    }
    return temp_v0;
}
