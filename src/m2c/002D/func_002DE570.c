#include "common.h"
#include "m2c_macros.h"

f32 func_001A2C40(f32);
extern f32 D_0053240C;

void func_002DE570(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f20;

    temp_f20 = D_0053240C;
    M2C_FIELD(arg0, f32 *, 0x180) = func_001A2C40(M2C_FIELD(arg1, f32 *, 0x8C) + temp_f20);
    temp_f0 = func_001A2C40((M2C_FIELD(arg1, f32 *, 0x8C) + temp_f20) - temp_f20);
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x188) = temp_f0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 0x60) = (f32) (fparg1 * 100.0f);
}
