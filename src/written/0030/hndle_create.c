#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
typedef enum { ZERO } E32;
s32 func_001DA978(s32);
void stage_object_create(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);

s128 hndle_create(s32 arg0, s32 arg1, s128 unused) {
    f32 temp_f0;
    s32 temp_a4;

    stage_object_create(arg0, arg1, 0x3FF);
    temp_a4 = vec_is_zero(M2C_MEMBER(arg1, s128 *, 0x270));
    M2C_MEMBER(arg1, f32 *, 0x3C0) = (f32) M2C_MEMBER(arg1, f32 *, 0xB8);
    M2C_MEMBER(arg1, E32 *, 0x3C4) = 0;
    temp_f0 = low_float(script_arg_of(D_003B2140[0], 0xB));
    M2C_MEMBER(arg1, s128 *, 0x3D0) = script_arg_of(D_003B2140[0], 0xA);
    M2C_MEMBER(arg1, f32 *, 0x3CC) = temp_f0;
    M2C_MEMBER(arg1, s32 *, 0x3C8) = 0;
    if (temp_a4 != 0) {
        M2C_MEMBER(arg1, s128 *, 0x270) = (s128) M2C_MEMBER(func_001DA978(arg0), s128 *, 0);
    }
    func_00338C00(arg0, arg1, 0xD);
    func_00338C90(arg0, arg1, 0xE);
    M2C_MEMBER(arg1, s32 *, 0x3F0) = 0;
    M2C_MEMBER(arg1, s32 *, 0x2A4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2A4) + 0x1E);
    mat_identity((void *)(arg1 + 0x1F0));
    M2C_MEMBER(arg1, s128 *, 0x220) = (s128) M2C_MEMBER(arg1, s128 *, 0x20);
    M2C_MEMBER(arg1, s32 *, 0x2B4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2B4) | 0x200);
    return 0;
}
