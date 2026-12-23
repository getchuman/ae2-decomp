#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_0031EE88(s32);
extern void *D_00535A80;

void func_002EA278(s32 arg0, s32 arg1) {
    s32 var_v0;

    if ((0 == M2C_FIELD(D_00535A80, s32 *, 0xC0)) && (func_0031EE88(arg0) == 0)) {
        M2C_FIELD(arg1, s32 *, 0x2C) = 0;
        M2C_FIELD(arg1, s32 *, 0x30) = 0;
        M2C_FIELD(arg1, s32 *, 0x34) = 0;
        M2C_FIELD(arg1, s32 *, 0x44) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x40) == 5) {
            var_v0 = 0xF;
            M2C_FIELD(arg1, s32 *, 0x24) = var_v0;
        } else {
            var_v0 = 0x1F;
            M2C_FIELD(arg1, s32 *, 0x24) = var_v0;
        }
        M2C_FIELD(arg1, f32 *, 0) = random_unit();
        M2C_FIELD(arg1, f32 *, 8) = random_unit();
    }
}
