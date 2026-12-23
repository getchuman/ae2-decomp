#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0022CC88(s32, s128, s128, s128);
extern M2C_UNK D_00525830[];
extern M2C_UNK D_00525840[];

s32 func_0032EF48(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    u8 sp[0x10];
    func_0022CC88((s32) sp, M2C_FIELD((void *)D_00525830, s128 *, 0), M2C_FIELD((void *)D_00525840, s128 *, 0), vec_set(fparg0, fparg1, 0.0f, 0.0f));
    M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(sp, s64 *, 0x8);
    return arg0;
}
