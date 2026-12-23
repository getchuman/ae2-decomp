#include "common.h"
#include "m2c_macros.h"

s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B43A8(s32, f32, f32);
void func_002B5560(s32);
void func_002C3F00(s32);

void func_002B6568(s32 arg0) {
    f32 temp_f1;

    func_002B5560(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x538) != 0) {
        func_0029BC90(arg0, 0x10, 0, 1.0f);
        func_0029BBC8(arg0, 7);
        func_002C3F00(0);
        M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
        return;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x524);
    if ((16.9f <= temp_f1) && (temp_f1 <= 22.0f)) {
        func_002B43A8(arg0, 4.9999996f, 4.1999994f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x524) <= 17.0f) {
        M2C_FIELD(arg0, s8 *, 0x88C) = 1;
    }
}
