#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void mat_from_angles(s32, s128);
s32 motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);

extern M2C_UNK D_0051F920[];

void player_hoop_sway(s32 arg0, s32 arg1) {
    s128 name;
    s32 base;

    name = M2C_MEMBER((void *)D_0051F920, VecUnion *, 0).v;
    base = motion_bone_matrix(M2C_MEMBER(arg1, s32 *, 0x40), name);
    mat_identity((void *)0x70003250);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x288) = (f32) (M2C_MEMBER(arg0, f32 *, 0xD60) * 2.4999998f);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x280) = (f32) (M2C_MEMBER(arg0, f32 *, 0xD68) * 2.4999998f);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x284) = (f32) ((M2C_MEMBER(arg0, f32 *, 0xD60) + M2C_MEMBER(arg0, f32 *, 0xD68)) * 1.9999999f);
    mat_from_angles(0x70003290, M2C_MEMBER(arg0, VecUnion *, 0xD60).v);
    mat_mul((void *)0x70003250, (void *)0x70003290, (void *)0x70003250);
    mat_mul((void *)0x70003250, (void *)base, (void *)0x70003250);
    motion_bone_turn(M2C_MEMBER(arg1, s32 *, 0x40), name, 0x70003250);
}
