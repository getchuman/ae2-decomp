#include "common.h"
#include "m2c_macros.h"

void func_0022E9F8(s32 arg0, f32 fparg0) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x6C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_f1 < fparg0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 4;
        return;
    }
    if ((temp_f1 * 0.7f) < fparg0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 3;
        return;
    }
    if ((temp_f1 * 0.3f) < fparg0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
}
