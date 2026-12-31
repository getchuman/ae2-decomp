#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
void func_00319A90(s32, s32);
void stage_object_create(s32, s32, s32);
void func_00338A78(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);

s128 rock_create(s32 arg0, s32 arg1, s128 arg2) {
    f32 temp_f0_2;
    f32 scaled;

    stage_object_create(arg0, arg1, 0x3FF);
    M2C_FIELD(arg1, f32 *, 0xE0) = 500.0f;
    M2C_FIELD(arg1, f32 *, 0x3C4) = low_float(script_arg(0xA));
    M2C_FIELD(arg1, f32 *, 0x3D4) = low_float(script_arg(0xB));
    scaled = low_float(script_arg(0xC)) * 10.0f;
    M2C_FIELD(arg1, f32 *, 0x3D0) = scaled;
    M2C_FIELD(arg1, f32 *, 0xD8) = scaled;
    M2C_FIELD(arg1, f32 *, 0x3CC) = low_float(script_arg(0xD));
    M2C_FIELD(arg1, f32 *, 0xDC) = scaled;
    func_00338A78(arg0, arg1, 0xE);
    M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
    temp_f0_2 = low_float(prot3w(M2C_FIELD(arg1, s128 *, 0x20)));
    M2C_FIELD(arg1, s32 *, 0x2BC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2BC) | 0x80000000);
    M2C_FIELD(arg1, s32 *, 0x2DC) = 3;
    M2C_FIELD(arg1, f32 *, 0x3D8) = temp_f0_2;
    M2C_FIELD(arg1, s32 *, 0x3DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x3E0) = 0;
    M2C_FIELD(arg1, s32 *, 0x3E4) = 0;
    func_00338C00(arg0, arg1, 0xF);
    func_00338C90(arg0, arg1, 0x10);
    M2C_FIELD(arg1, s32 *, 0xB8) = 0;
    M2C_FIELD(arg1, s32 *, 0x3EC) = 0;
    M2C_FIELD(arg1, f32 *, 0x3E8) = low_float(script_arg(0x11));
    M2C_FIELD(arg1, f32 *, 0x3F0) = low_float(script_arg(0x12));
    M2C_FIELD(arg1, f32 *, 0x3F4) = low_float(script_arg(0x13));
    func_00319A90(arg0, arg1);
    return 0;
}
