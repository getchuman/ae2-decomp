#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
s128 func_002AC610(s32, s32, f32, f32);
void func_002B3FC8(s32, s32);
extern f32 D_00531ABC;

s32 func_002C1A50(s32 arg0) {
    s32 temp_v1;

    if (M2C_FIELD(arg0, s32 *, 0x364) != 0xF) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x97C);
        if ((temp_v1 == 0xB) || (temp_v1 == 0xD)) {
            func_002AC610(arg0, 1, D_00531ABC, 0.0f);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, s32 *, 0xED8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xECC) = 0;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1058));
    M2C_FIELD(arg0, s32 *, 0x1058) = -1;
    func_002B3FC8(arg0, 8);
    return 0;
}
