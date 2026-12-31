#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

f32 float_cos(f32);
void mat_turn_x(s32, f32);
void mat_turn_y(s32, f32);
void mat_turn_z(s32, f32);
void mat_face(s32, s128);
void func_0026DC40(s32);
void func_0026DD10(s32);
void vehicle_pose(s32);
s32 motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);
extern M2C_UNK D_0051FF50[];
extern M2C_UNK D_0051FF60[];

void vehicle_submarine_draw(s32 arg0) {
    s128 temp_s2;
    s128 q2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    void *temp_s3;

    temp_s3 = arg0 + 0x70;
    M2C_MEMBER(temp_s3, s32 *, 0x40) = (s32) M2C_MEMBER(arg0, s32 *, 0x224);
    M2C_MEMBER(temp_s3, f32 *, 0x48) = (f32) M2C_MEMBER(arg0, f32 *, 0x208);
    M2C_MEMBER(temp_s3, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    mat_set_scale(0x70003250, 1.25f);
    mat_face(0x70003210, M2C_MEMBER(arg0, VecUnion *, 0x280).v);
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    mat_turn_x(0x70003250, M2C_MEMBER(arg0, f32 *, 0x54C) + M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x154));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    mat_turn_z(0x70003250, M2C_MEMBER(arg0, f32 *, 0x544) + M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x15C));
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    *(f32 *)0x70003244 = M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x14C) * float_cos(M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), f32 *, 0x150) - 1.5707963f);
    mat_copy(arg0 + 0x2A0, 0x70003210);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = vec_add_xyz(M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v, M2C_MEMBER(arg0, VecUnion *, 0x230).v);
    mat_copy(temp_s3, 0x70003210);
    temp_s0 = arg0 + 0x70;
    M2C_MEMBER(temp_s3, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    func_0026DC40(temp_s0);
    func_0026DD10(temp_s0);
    temp_s2 = M2C_MEMBER((void *)D_0051FF50, VecUnion *, 0).v;
    temp_s0_2 = motion_bone_matrix(M2C_MEMBER(temp_s3, s32 *, 0x40), temp_s2);
    mat_turn_y(0x70003250, M2C_MEMBER(arg0, f32 *, 0x5A0));
    mat_mul(0x70003210, temp_s0_2, 0x70003250);
    motion_bone_turn(M2C_MEMBER(temp_s3, s32 *, 0x40), temp_s2, 0x70003210);
    q2 = M2C_MEMBER((void *)D_0051FF60, VecUnion *, 0).v;
    temp_s0_3 = motion_bone_matrix(M2C_MEMBER(temp_s3, s32 *, 0x40), q2);
    mat_turn_z(0x70003250, M2C_MEMBER(arg0, f32 *, 0x59C));
    mat_mul(0x70003210, temp_s0_3, 0x70003250);
    motion_bone_turn(M2C_MEMBER(temp_s3, s32 *, 0x40), q2, 0x70003210);
    vehicle_pose(arg0);
}
