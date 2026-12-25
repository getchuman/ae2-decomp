#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
void func_00184360(s32);
void func_00184470(s32, s32, s32);
s32 func_00184A28(s32, s128);
void func_00184BD0(s32, s32, s32);
void func_00185DA8(s32, s32, s32, s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void func_00358280(s32, s32);
void func_00358570(s32, s32);

extern M2C_UNK D_00527130[];
extern s128 D_00527680;
extern s128 D_00527690;

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00358C88(s32 arg0, s32 arg1) {
    s128 temp_v0_2;
    s32 temp_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0x7260;
    func_00184360(arg0);
    M2C_FIELD(arg0, s32 *, 0x7214) = arg1;
    temp_v0 = func_00184A28(arg0, D_00527680);
    func_00184470(arg0, temp_v0, (s32) ((void *) D_00527130));
    func_00184BD0(arg0, temp_v0, (s32) func_00358570);
    M2C_FIELD(arg0, Vector *, 0x140).q = func_001DA888(arg1);
    temp_v0_2 = func_001DA898(arg1);
    M2C_FIELD(arg0, Vector *, 0x150).q = temp_v0_2;
    M2C_FIELD(temp_s1, s32 *, 0x50) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x54) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x60) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x5C) = 0;
    M2C_FIELD((temp_v0 * 0xDF0) + arg0, Vector *, 0x230).q = temp_v0_2;
    M2C_FIELD(temp_s1, AnyField *, 0x58).f = (f32) M2C_FIELD(arg0, f32 *, 0x144);
    M2C_FIELD(temp_s1, Vector *, 0x40).q = 0;
    M2C_FIELD(temp_s1, AnyField *, 0x64).w = 0;
    M2C_FIELD(temp_s1, AnyField *, 0x68).w = 0;
    func_00185DA8(arg0, 0, 2, D_00527690);
    func_00358280(arg0, 0);
}
