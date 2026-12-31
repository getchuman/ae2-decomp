#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 saru_part_add(s32, s128);
s32 func_00184B78(s32, s32, s128);
void func_00184BD0(s32, s32, s32);
s32 func_001C5530(s32, s32, s128);
void object_set_flags(s32, s32);
void func_0035EF70(s32, s32);
extern s128 D_00527E60;
extern s128 D_00527E70;
extern s128 D_00527E80;
extern s128 D_00527E90;
typedef struct { u8 pad[0xDF0]; } Slot;

void saru_ufo_add_rider(s32 arg0) {
    s128 var_s3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *var_s5;
    var_s2 = arg0;
    var_s5 = var_s2 + 0x7260;
    var_s3 = script_arg(0);
    var_s1 = saru_part_add(arg0, var_s3);
    var_s0 = (s32) ((Slot *) var_s2 + var_s1) + 0x1D0;
    M2C_FIELD(var_s0, s32 *, 0x10) = 1;
    func_00184B78(var_s2, var_s1, D_00527E60);
    func_00184B78(var_s2, var_s1, D_00527E70);
    func_00184B78(var_s2, var_s1, D_00527E80);
    func_00184B78(var_s2, var_s1, D_00527E90);
    M2C_FIELD(var_s0, s32 *, 0x24) = 0;
    M2C_FIELD(var_s0, s32 *, 0x28) = 1;
    M2C_FIELD(var_s0, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(var_s0, s32 *, 0x3C) = 0;
    M2C_FIELD(var_s0, s32 *, 0x30) = 0;
    func_00184BD0(var_s2, var_s1, (s32) func_0035EF70);
    M2C_FIELD(var_s5, s32 *, 0xBC) = func_001C5530(0, M2C_FIELD(var_s2, s32 *, 0x7214), var_s3);
    object_set_flags((s32) M2C_FIELD(var_s2, void **, 0x7214), 2);
}
