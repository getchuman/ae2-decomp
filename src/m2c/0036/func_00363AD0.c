#include "common.h"
#include "m2c_macros.h"

void func_00361DC8(s32, s32);

void func_00363AD0(s32 arg0, s32 arg1) {
    func_00361DC8(arg0, arg1);
    if ((M2C_FIELD(arg0, s32 *, 0x7150) == 0) && (M2C_FIELD(arg1, f32 *, 0x30) == 62.0f)) {
        M2C_FIELD(arg1, s32 *, 0x24) = 0;
        M2C_FIELD(arg1, f32 *, 0x30) = 0.0f;
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
        M2C_FIELD(arg1, s32 *, 0x28) = 2;
        M2C_FIELD(arg1, f32 *, 0x2C) = 1.0f;
    }
}
