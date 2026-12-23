#include "common.h"
#include "m2c_macros.h"

void func_003309D0(s32 arg0) {
    f32 temp_f0;
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x110);
    temp_f0 = (f32) (temp_a1 - M2C_FIELD(arg0, s32 *, 0x114));
    M2C_FIELD(arg0, s32 *, 0x114) = temp_a1;
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) (M2C_FIELD(arg0, f32 *, 0x11C) + (temp_f0 * 0.05f));
}
