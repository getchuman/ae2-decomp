#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_00134350(s32);
s128 func_001A41B0(s32);
s32 func_00281290(s128, s128);
f64 func_003818F8(s32, s32);
s32 func_00381960(s32, s32);
void func_00381C20(s32, s32);

s32 func_00134500(s32 arg0) {
    u8 sp[0x10];
    VecUnion sp10;

    M2C_FIELD(sp, s128 *, 0x0) = func_001A41B0(func_00381960(arg0, 1));
    sp10.f[0] = ((f32) func_003818F8(arg0, 2));
    sp10.f[1] = ((f32) func_003818F8(arg0, 3));
    sp10.f[2] = ((f32) func_003818F8(arg0, 4));
    sp10.f[3] = 1.0f;
    M2C_FIELD(sp, s128 *, 0x0) = func_00134350(func_00281290(M2C_FIELD(sp, s128 *, 0x0), sp10.v));
    func_00381C20(arg0, (s32) sp);
    return 1;
}
