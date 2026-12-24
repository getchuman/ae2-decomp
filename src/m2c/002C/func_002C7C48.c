#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
s128 func_001B79C0(s32);
void func_001B7AF0(s32);
void func_00294C80(void);
s32 func_002C3258(s32);
void func_002C3AA8(s32);

extern f32 D_00531CDC;

s32 func_002C7C48(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_002C3258(0);
    M2C_FIELD(temp_v0, f32 *, 0x8A4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x8A4) + D_00531CDC);
    M2C_FIELD(M2C_FIELD(arg0, AnyField *, 0x54).p, s32 *, 0x210) = 1;
    func_002C3AA8(1);
    func_00294C80();
    func_001B7AF0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x21C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x21C) = -1;
    func_001B79C0(0x30);
    func_001B79C0(0x72);
    return 0;
}
