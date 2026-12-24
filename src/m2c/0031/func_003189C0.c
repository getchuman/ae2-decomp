#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

s32 func_003189C0(s32 arg0) {
    s32 r;
    f32 x = M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), f32 *, 0x50);
    if (M2C_FIELD(D_00535C38, f32 *, 0xA4) <= x) r = 0;
    else if (x < M2C_FIELD(D_00535C38, f32 *, 0xA4) && M2C_FIELD(D_00535C38, f32 *, 0xAC) <= x) r = 1;
    else r = 2;
    return r;
}
