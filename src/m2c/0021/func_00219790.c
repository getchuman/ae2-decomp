#include "common.h"
#include "m2c_macros.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);
extern s32 D_003B20E4[];

void func_00219790(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x500;
    if (((u32) (D_003B20E4[0] - M2C_FIELD(arg0, s32 *, 0x520)) >= 3U) && (func_00249F10(temp_s1) != 0)) {
        func_00238590(temp_s1);
        M2C_FIELD(arg0, s128 *, 0x510) = 0;
    }
}
