#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
void stage_object_create(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);

s128 pillar_create(s32 arg0, s32 arg1, s128 unused) {
    f32 a, b, c;

    stage_object_create(arg0, arg1, 0x3FF);
    M2C_FIELD(arg1, s128 *, 0x3C0) = vec_unit_w();
    a = low_float(script_arg_of(D_003B2140[0], 0xA));
    b = low_float(script_arg_of(D_003B2140[0], 0xB));
    c = low_float(script_arg_of(D_003B2140[0], 0xC));
    M2C_FIELD(arg1, f32 *, 0x3D4) = a;
    M2C_FIELD(arg1, f32 *, 0x3D8) = b;
    M2C_FIELD(arg1, f32 *, 0x3D0) = c;
    func_00338C00(arg0, arg1, 0xD);
    func_00338C90(arg0, arg1, 0xE);
    if (M2C_FIELD(arg1, s32 *, 0xBC) != 0) {
        M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) ((M2C_FIELD(arg1, s32 *, 0x2B8) | 0x10000001) & ~6);
    }
    return 0;
}
