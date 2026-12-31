#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 float_cos(f32);
void mat_face(s32, s128);
s32 motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);

extern M2C_UNK D_0051F9D0[];

void player_punch_pose(s32 arg0, s32 arg1) {
    s32 addr;
    f32 mul;
    f32 temp_f0;
    f32 temp_f20;
    s128 temp_s2;
    s128 temp_v1;
    s32 temp_s0;

    temp_s2 = M2C_MEMBER((void *)D_0051F9D0, VecUnion *, 0).v;
    temp_s0 = motion_bone_matrix(M2C_MEMBER(arg1, s32 *, 0x40), temp_s2);
    temp_f0 = float_cos(M2C_MEMBER(arg0, f32 *, 0xF8C) - 1.5707963f);
    mul = M2C_MEMBER(arg0, f32 *, 0xF88);
    addr = 0x700032D0;
    temp_f20 = temp_f0 * mul;
    /* Match register allocation for the scratchpad copy. */
    do {
        mat_copy((void *) addr, (void *) temp_s0);
    } while (0);
    if ((u32) (M2C_MEMBER(arg0, s32 *, 0x364) - 0x25) < 2U) {
        mat_face(0x700032D0, vec_scale_xyz(M2C_MEMBER(arg0, VecUnion *, 0x8E0).v, -1.0f));
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x300).v = (s128) M2C_MEMBER(temp_s0, VecUnion *, 0x30).v;
    }
    temp_f0 = M2C_MEMBER(arg0, f32 *, 0xF94) + temp_f20;
    mat_set_scale((void *) 0x70003290, temp_f0);
    M2C_MEMBER((void *)0x70003000, f32 *, 0x2B8) = (f32) (M2C_MEMBER((void *)0x70003000, f32 *, 0x2B8) * M2C_MEMBER(arg0, f32 *, 0xF90));
    mat_mul((void *) 0x700032D0, (void *) 0x700032D0, (void *) 0x70003290);
    M2C_MEMBER(arg0, VecUnion *, 0xF60).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x300).v;
    temp_v1 = vec_add_xyz(M2C_MEMBER((void *)0x70003000, VecUnion *, 0x300).v, vec_scale_xyz(M2C_MEMBER(arg0, VecUnion *, 0x8E0).v, (M2C_MEMBER(arg0, f32 *, 0xF80) + temp_f20) * 30.0f));
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x300).v = temp_v1;
    M2C_MEMBER(arg0, VecUnion *, 0xF50).v = temp_v1;
    motion_bone_turn(M2C_MEMBER(arg1, s32 *, 0x40), temp_s2, 0x700032D0);
}
