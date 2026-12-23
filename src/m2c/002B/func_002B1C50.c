#include "common.h"
#include "m2c_macros.h"

void func_0019A6E0(s32, f32);
void func_001B7AF0(s32);
s32 func_0028EC20(s32);

s32 func_002B1C50(s32 arg0) {
    s32 value2;
    s32 value1;
    s32 temp_a0;
    s32 var_v0;

    value2 = M2C_FIELD(arg0, s32 *, 0x368);
    temp_a0 = value2;
    var_v0 = 1;
    if (!((u32) (temp_a0 - 0x11) >= 2U)) {
        return var_v0;
    }
    if ((temp_a0 != 0x2D) && (temp_a0 != 0x30)) {
        func_0019A6E0(0, 0.0f);
        func_0028EC20(3);
    }
    M2C_FIELD(arg0, u32 *, 0xA0C) = 0;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1060));
    M2C_FIELD(arg0, s32 *, 0x1060) = -1;
    value1 = M2C_FIELD(arg0, s32 *, 0x1064);
    func_001B7AF0(value1);
    M2C_FIELD(arg0, s32 *, 0x1064) = -1;
    var_v0 = 0;
    return var_v0;
}
