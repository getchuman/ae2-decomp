#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_003141C0(s32 arg0) {
    s128 temp_v0;
    s128 temp_v1;

    M2C_FIELD(arg0, Vector *, 0x1B0).q = vec_add(M2C_FIELD(arg0, Vector *, 0x1A0).q, M2C_FIELD(arg0, Vector *, 0x190).q);
    if (M2C_FIELD(arg0, f32 *, 0x1B4) < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x1B4) = 0.0f;
    }
    temp_v1 = M2C_FIELD(arg0, Vector *, 0x1B0).q;
    temp_v0 = vec_with_w(temp_v1, 1.0f);
    M2C_FIELD(arg0, Vector *, 0x130).q = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg0, f32 *, 0xAC);
    M2C_FIELD(arg0, Vector *, 0x1A0).q = temp_v1;
    M2C_FIELD(arg0, f32 *, 0x16C) = (f32) M2C_FIELD(arg0, f32 *, 0xB0);
}
