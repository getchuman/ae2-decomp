#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void mat_turn_x(s32, f32);
void mat_turn_y(s32, f32);
void mat_turn_z(s32, f32);
void mat_from_angles(s32, s128);
void mat_face(s32, s128);
void func_0026DC40(s32);
void func_0026DD10(s32);
void func_0026DD40(s32);
void player_net_bend(s32, s32);
void player_net_cloth(s32, s32);
void player_hoop_sway(s32, s32);
void func_002BBAA0(s32, s32);
void func_002BEC38(s32, s32);
void player_punch_pose(s32, s32);
void func_002C0718(s32);
void player_rccar_wave_step(s32);
void player_watergun_pose(s32, s32);
s32 player_get(s32);
s32 player_is_creeping(void);
s32 motion_bone_matrix(s32, s128);
void motion_bone_turn(s32, s128, s32);
s128 model_point_matrix(s32, s32, s128);

extern M2C_UNK D_004D1290[];
extern M2C_UNK D_0051E370[];
extern M2C_UNK D_0051E380[];
extern M2C_UNK D_0051E390[];
extern M2C_UNK D_0051E3A0[];
extern M2C_UNK D_0051E3B0[];
extern M2C_UNK D_0051E3C0[];
extern M2C_UNK D_0051E3D0[];
extern M2C_UNK D_0051E3E0[];

void gadget_pose(s32 arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    s128 axis;
    s128 temp_s0_2;
    s128 temp_s1;
    s128 partName;
    s128 name;
    s128 temp_v0;
    s128 temp_v0_3;
    s128 var_a0;
    s32 type;
    s32 temp_s0;
    s32 partMatrix;
    /* Matching device: the union accesses preserve the translation store before rotation. */
    s32 matrix;
    s32 owner;
    s32 model;
    s32 temp_v0_2;
    s32 kind;
    s32 mode;
    void *settings;

    settings = (void *)D_004D1290 + (M2C_MEMBER(arg0, s32 *, 0x210) * 0x60);
    model = arg0 + 0x50;
    if (M2C_MEMBER(arg0, s8 *, 0x214) != 0) {
        mat_copy((void *)(0x70003210), (void *)(arg0 + 0x190));
        temp_v0 = M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
        M2C_MEMBER(arg1, s128 *, 0xBB0) = temp_v0;
        M2C_MEMBER(arg1, s128 *, 0xBA0) = temp_v0;
        M2C_MEMBER(arg1, s128 *, 0xB90) = temp_v0;
    } else {
        mat_copy((void *)(0x70003210), (void *)(arg1 + 0x650));
        if ((u32) (M2C_MEMBER(arg1, s32 *, 0x364) - 0x11) >= 2U) {
            mat_identity((void *)0x70003250);
            M2C_MEMBER((void *)0x70003000, s128 *, 0x280) = vec_set(0.0f, 0.0f, M2C_MEMBER(settings, f32 *, 0x4C) + M2C_MEMBER(arg1, f32 *, 0xB40), 1.0f);
            mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            kind = M2C_MEMBER(arg0, s32 *, 0x210);
            if (kind == 3) {
                mat_turn_x(0x70003250, -1.5707961f);
                mat_turn_y(0x70003290, 0.3490658f);
                mat_mul((void *)(0x70003250), (void *)(0x70003290), (void *)(0x70003250));
                mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            } else if (kind == 11) {
                mat_turn_x(0x70003250, -1.5707961f);
                mat_turn_y(0x70003290, 0.5235987f);
                mat_mul((void *)(0x70003250), (void *)(0x70003290), (void *)(0x70003250));
                mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            } else if (kind == 9) {
                mat_turn_x(0x70003250, -1.8325954f);
                mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            } else if (kind == 4) {
                mat_turn_z(0x70003250, 1.5707961f);
                mat_identity((void *)0x70003290);
                temp_f1 = (M2C_MEMBER(arg1, f32 *, 0xD38) * 0.5f) + 1.0f;
                M2C_MEMBER((void *)0x70003000, f32 *, 0x2B8) = temp_f1;
                M2C_MEMBER((void *)0x70003000, f32 *, 0x290) = temp_f1;
                M2C_MEMBER((void *)0x70003000, f32 *, 0x2A4) = (f32) ((M2C_MEMBER(arg1, f32 *, 0xD38) * 0.2f) + 1.0f);
                mat_mul((void *)(0x70003250), (void *)(0x70003250), (void *)(0x70003290));
                mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
                if (player_is_creeping() != 0) {
                    var_a0 = vec_set(0.0f, -M2C_MEMBER(arg1, f32 *, 0xD58), 0.0f, 0.0f);
                } else {
                    var_a0 = M2C_MEMBER(arg1, s128 *, 0xD50);
                }
                M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = vec_add_xyz(M2C_MEMBER((void *)0x70003000, s128 *, 0x240), var_a0);
            } else if (kind == 6) {
                mat_turn_x(0x70003250, -1.5707961f);
                mat_turn_y(0x70003290, 0.3490658f);
                mat_mul((void *)(0x70003250), (void *)(0x70003290), (void *)(0x70003250));
                mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            } else if (kind == 12) {
                if (M2C_MEMBER(arg1, s8 *, 0x37A) != 0) {
                    mat_from_angles(0x70003250, vec_set(4.991641f, 0.61086512f, 0.0f, 0.0f));
                    mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
                }
            }
        }
    }
    if (M2C_MEMBER(arg1, s8 *, 0xB54) > 0) {
        temp_f0 = M2C_MEMBER(arg1, f32 *, 0xB48);
        mat_set_scale((void *)(0x70003250), temp_f0);
        mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
    }
    mat_copy((void *)(model), (void *)(0x70003210));
    func_0026DC40(model);
    func_0026DD10(model);
    mode = M2C_MEMBER(arg0, s32 *, 0x210);
    if (mode == 7) {
        temp_s1 = M2C_MEMBER((void *)D_0051E370, s128 *, 0);
        temp_s0 = motion_bone_matrix(M2C_MEMBER(model, s32 *, 0x40), temp_s1);
        mat_identity((void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, f32 *, 0x210) = (f32) (M2C_MEMBER(arg1, f32 *, 0xED8) * 0.7f);
        M2C_MEMBER((void *)0x70003000, f32 *, 0x224) = (f32) M2C_MEMBER(arg1, f32 *, 0xED8);
        M2C_MEMBER((void *)0x70003000, f32 *, 0x238) = (f32) M2C_MEMBER(arg1, f32 *, 0xED8);
        mat_turn_z(0x70003250, M2C_MEMBER(arg1, f32 *, 0xED0));
        mat_mul((void *)(0x70003210), (void *)(0x70003250), (void *)(0x70003210));
        mat_mul((void *)(0x70003210), (void *)(temp_s0), (void *)(0x70003210));
        motion_bone_turn(M2C_MEMBER(model, s32 *, 0x40), temp_s1, 0x70003210);
    } else if (mode == 9) {
        player_watergun_pose(arg1, arg0);
    } else if (mode == 4) {
        player_hoop_sway(arg1, model);
    } else if (mode == 2) {
        player_net_bend(arg1, model);
    } else if (mode == 1) {
        temp_s0_2 = M2C_MEMBER((void *)D_0051E380, s128 *, 0);
        temp_v0_2 = motion_bone_matrix(M2C_MEMBER(model, s32 *, 0x40), temp_s0_2);
        temp_f1_2 = M2C_MEMBER(arg1, f32 *, 0xC30);
        mat_identity((void *)0x70003250);
        temp_f0_2 = (temp_f1_2 * 1.6f) + 1.0f;
        M2C_MEMBER((void *)0x70003000, f32 *, 0x250) = (f32) (temp_f1_2 + 1.0f);
        M2C_MEMBER((void *)0x70003000, f32 *, 0x264) = temp_f0_2;
        M2C_MEMBER((void *)0x70003000, f32 *, 0x278) = temp_f0_2;
        mat_mul((void *)(0x70003250), (void *)(temp_v0_2), (void *)(0x70003250));
        motion_bone_turn(M2C_MEMBER(model, s32 *, 0x40), temp_s0_2, 0x70003250);
        if (M2C_MEMBER(arg1, s32 *, 0x510) == 0x83) {
            partName = M2C_MEMBER((void *)D_0051E390, s128 *, 0);
            partMatrix = motion_bone_matrix(M2C_MEMBER(model, s32 *, 0x40), partName);
            mat_turn_y(0x70003250, -0.13962633f);
            mat_mul((void *)(0x70003290), (void *)(partMatrix), (void *)(0x70003250));
            motion_bone_turn(M2C_MEMBER(model, s32 *, 0x40), partName, 0x70003290);
        }
    }
    func_0026DD40(model);
    if (M2C_MEMBER(arg1, s8 *, 0xB3D) == 0) {
        if (M2C_MEMBER(arg0, s32 *, 0x210) == 3) {
            owner = player_get(0);
            name = M2C_MEMBER((void *)D_0051E3A0, s128 *, 0);
            matrix = motion_bone_matrix(M2C_MEMBER(model, s32 *, 0x40), name);
            axis = M2C_MEMBER(owner, s128 *, 0xDE0);
            mat_face(0x70003210, vec_with_y(axis, 0.0f));
            M2C_MEMBER((void *)0x70003000, AnyField *, 0x240).v = (s128) M2C_MEMBER(matrix, AnyField *, 0x30).v;
            mat_turn_x(0x70003250, -M2C_MEMBER(owner, AnyField *, 0xDF0).f);
            mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            mat_turn_y(0x70003250, -1.5707961f);
            mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            mat_turn_x(0x70003250, -1.5707961f);
            mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            mat_set_scale((void *)(0x70003250), 1.25f);
            mat_mul((void *)(0x70003210), (void *)(0x70003210), (void *)(0x70003250));
            motion_bone_turn(M2C_MEMBER(model, s32 *, 0x40), name, 0x70003210);
        }
        if (M2C_MEMBER(arg0, s32 *, 0x210) == 11) {
            player_punch_pose(arg1, model);
        } else if (M2C_MEMBER(arg0, s32 *, 0x210) == 2) {
            player_net_cloth(arg1, model);
        }
    }
    if (M2C_MEMBER(settings, s8 *, 0x40) != 0) {
        model_point_matrix(0x70003210, model, M2C_MEMBER((void *)D_0051E3B0, s128 *, 0));
        M2C_MEMBER(arg1, s128 *, 0xB90) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
    }
    if (M2C_MEMBER(settings, s8 *, 0x41) != 0) {
        model_point_matrix(0x70003210, model, M2C_MEMBER((void *)D_0051E3C0, s128 *, 0));
        M2C_MEMBER(arg1, s128 *, 0xBA0) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
    }
    if (M2C_MEMBER(settings, s8 *, 0x42) != 0) {
        model_point_matrix(0x70003210, model, M2C_MEMBER((void *)D_0051E3D0, s128 *, 0));
        temp_v0_3 = M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
        M2C_MEMBER(arg1, s128 *, 0xBB0) = temp_v0_3;
        M2C_MEMBER(arg1, s128 *, 0xBD0) = vec_sub(temp_v0_3, M2C_MEMBER(arg1, s128 *, 0xBC0));
    }
    type = M2C_MEMBER(arg0, s32 *, 0x210);
    if (type == 1) {
        model_point_matrix(0x70003210, model, M2C_MEMBER((void *)D_0051E3E0, s128 *, 0));
        M2C_MEMBER(arg1, s128 *, 0xC20) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
    } else if (type == 3) {
        func_002C0718(arg1);
    } else if (type == 6) {
        player_rccar_wave_step(arg1);
    } else if (type == 4) {
        func_002BBAA0(arg1, model);
    } else if (type == 5) {
        func_002BEC38(arg1, model);
    }
    M2C_MEMBER(model, s32 *, 0x4C) = 0;
}
