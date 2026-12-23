#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
s32 func_0017E9F8(s128);
s32 func_001DA910(s32, s32);
void func_002C3D58(void);
extern s128 D_004EE170[];

s128 func_001446F8(void) {
    s32 temp_s0;
    void *temp_v0;

    temp_v0 = func_001DA910(func_0017E9F8(D_004EE170[0]), 0);
    temp_s0 = M2C_FIELD(temp_v0, s32 *, 0);
    func_0013B4C0(temp_s0, 4);
    func_0013B560(temp_s0, M2C_FIELD(temp_v0, f32 *, 0x10));
    func_0013B578(temp_s0, M2C_FIELD(temp_v0, f32 *, 0x14));
    func_002C3D58();
    return M2C_FIELD(temp_v0, s128 *, 0x400);
}
