#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);
s32 func_00342F70(s32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_0026DA30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x180);
    if (arg2 != temp_v1) {
        M2C_FIELD(arg0, s32 *, 0x184) = temp_v1;
        M2C_FIELD(arg0, f32 *, 0x194) = (f32) M2C_FIELD(arg0, f32 *, 0x198);
        M2C_FIELD(arg0, f32 *, 0x198) = fparg0;
        M2C_FIELD(arg0, f32 *, 0x19C) = fparg0;
        M2C_FIELD(arg0, s32 *, 0x18C) = arg3;
        M2C_FIELD(arg0, s32 *, 0x180) = arg2;
        M2C_FIELD(arg0, s32 *, 0x188) = 0;
        M2C_FIELD(arg0, s8 *, 0x190) = 0;
        M2C_FIELD(arg0, s32 *, 0x1AC) = arg4;
        M2C_FIELD(arg0, s32 *, 0x1B0) = arg4;
        M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) M2C_FIELD(arg0, s32 *, 0x1B4);
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1B4) = func_00342F38(M2C_FIELD(((arg2 * 0x10) + arg1), Vector *, 0).q);
        }
        if (fparg1 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) ((f32) func_00342F70(M2C_FIELD(arg0, s32 *, 0x1B4)) - 1.0f);
        } else {
            M2C_FIELD(arg0, f32 *, 0x1A0) = fparg1;
        }
        if (fparg2 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x198) = (f32) M2C_FIELD(arg0, f32 *, 0x1A0);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x1A4) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x1A8) = 1.0f;
}
