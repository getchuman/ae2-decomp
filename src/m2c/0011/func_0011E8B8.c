#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);
s32 func_001FEE58(s32) __attribute__((pure));

void func_0011E8B8(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(func_001FEE58(arg0), s32 *, 0x10);
    if (temp_v1 != 0) {
        func_00192320(temp_v1, 0);
    }
}
