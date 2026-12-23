#include "common.h"
#include "m2c_macros.h"

s32 func_0028EC20(s32);
s128 func_002AE690(s32, s32);
void func_002B6CE8(s32, s32);

s32 func_002B4F68(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0xA4E) = 0;
    func_002B6CE8(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0xC4D) = 0;
    func_0028EC20(3);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x510) - 0x98) < 2U) {
        M2C_FIELD(arg0, s32 *, 0x364) = -1;
        func_002AE690(arg0, 5);
    }
    return 0;
}
