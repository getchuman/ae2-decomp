#include "common.h"
#include "m2c_macros.h"

void func_0013E6E8(s32, s128);
s32 func_00200330(s32, f32);
s128 func_00200518(s32);

s32 func_00152CC8(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_00200330(M2C_FIELD(arg0, s32 *, 0x894), 4.0f);
    func_0013E6E8(arg0, func_00200518(M2C_FIELD(arg0, s32 *, 0x894)));
    return temp_s1;
}
