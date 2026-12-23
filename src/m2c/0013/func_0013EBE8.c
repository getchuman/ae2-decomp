#include "common.h"
#include "m2c_macros.h"

s128 func_0013EFE0(s32, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);

void func_0013EBE8(void *arg0, s128 arg1, s128 arg2, f32 fparg0) {
    s128 temp_v0_2;
    s32 temp_v0;

    temp_v0 = func_002812C0(arg1, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x60), fparg0);
    M2C_FIELD(arg0, s128 *, 0x3E0) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3D0) = temp_v0;
    temp_v0_2 = func_0013EFE0((s32) arg0, arg2);
    M2C_FIELD(arg0, f32 *, 0x400) = fparg0;
    M2C_FIELD(arg0, s128 *, 0x3F0) = temp_v0_2;
    func_002816E0(M2C_FIELD(arg0, s32 *, 0x3D0), (s32) (arg0 + 0x3F0), (s32) (arg0 + 0x60), (s32) (arg0 + 0x400), 0);
}
