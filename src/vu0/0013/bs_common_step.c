#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_00138150(s32);
s128 name_table_value(s32, s128);
void func_0013A198(s32, f32);
void func_0013A740(s32, s32);
s128 func_0013EFE0(s32, s128);
s32 func_001DA978(s32);

void bs_common_step(s32 arg0) {
    func_00138150(arg0 + 0x1E0);
    func_0013A198(arg0 + 0x2A0, M2C_FIELD(arg0, f32 *, 0x3CC));
    func_0013A740(arg0 + 0x3B0, func_001DA978(M2C_FIELD(arg0, s32 *, 0)));
    if (M2C_FIELD(arg0, s32 *, 0x408) != 0) {
        M2C_FIELD(arg0, s128 *, 0x10) = name_table_value(M2C_FIELD(arg0, s32 *, 0x404), M2C_FIELD(arg0, s128 *, 0x410));
    }
    M2C_FIELD(arg0, s128 *, 0x40) = vec_add(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, s128 *, 0x30));
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3D0) != 0) {
        M2C_FIELD(arg0, s128 *, 0x3F0) = func_0013EFE0(arg0, M2C_FIELD(arg0, s128 *, 0x3E0));
    }
}
