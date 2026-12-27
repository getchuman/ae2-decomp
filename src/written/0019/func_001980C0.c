#include "common.h"
#include "m2c_macros.h"

void func_0019FAE8(s32);
f32 __floatdisf(s64);
extern M2C_UNK D_003DD270[];

void func_001980C0(s32 xShift, s32 yShift) {
    M2C_MEMBER((void *)D_003DD270, f32 *, 0x18) = __floatdisf(1LL << xShift);
    M2C_MEMBER((void *)D_003DD270, f32 *, 0x1C) = __floatdisf(1LL << yShift);
    func_0019FAE8(0);
}
