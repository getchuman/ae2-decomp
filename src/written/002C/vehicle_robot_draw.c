#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "game.h"

void func_001C4BB8(s32, s128, s128);
void mat_face(s32, s128);
void func_0026DC40(s32);
void func_0026DD10(s32);
void vehicle_pose(s32);
s32 motion_bone_matrix(s32, s128);
s32 model_point_matrix(s32, s32, s128);

extern M2C_UNK D_004D5F00[];
extern M2C_UNK D_004D5F20[];
extern s128 D_00520040;
extern s128 D_00520050;
extern M2C_UNK D_005E0930[];
typedef struct { s128 f0; s128 f10; } T005E0950;
extern T005E0950 D_005E0950;

void vehicle_robot_draw(s32 arg0) {
    s32 temp_a0;
    s32 var_s0;
    s32 index;
    void *var_s2;

    var_s0 = arg0;
    temp_a0 = M2C_MEMBER(M2C_MEMBER(var_s0, void **, 0x54), s32 *, 0);
    var_s2 = (void *) var_s0 + 0x70;
    if (temp_a0 >= 0) {
        if (D_003B20A0.pause == 0) {
            func_001C4BB8(temp_a0, D_005E0950.f10, D_005E0950.f0);
        }
    }
    mat_set_scale((void *) 0x70003250, 1.0f);
    mat_face(0x70003210, M2C_MEMBER(var_s0, VecUnion *, 0x280).v);
    mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(var_s0, VecUnion *, 0x230).v;
    mat_copy(var_s2, (void *) 0x70003210);
    M2C_MEMBER(var_s2, s32 *, 0x44) = (s32) M2C_MEMBER(var_s0, s32 *, 0x22C);
    func_0026DC40((s32) var_s2);
    func_0026DD10((s32) var_s2);
    vehicle_pose(var_s0);
    mat_copy((void *) var_s0 + 0x2E0, (void *) motion_bone_matrix(M2C_MEMBER(var_s2, s32 *, 0x40), D_00520040));
    model_point_matrix(0x70003210, (s32) var_s2, D_00520050);
    M2C_MEMBER(M2C_MEMBER(var_s0, void **, 0x54), VecUnion *, 0x10).v = M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    for (index = 0; index < 2; index++) {
        model_point_matrix(0x70003210, (s32) var_s2, ((s128 *) D_004D5F00)[index]);
        ((s128 *) D_005E0930)[index] = M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    }
    for (index = 0; index < 2; index++) {
        model_point_matrix(0x70003210, (s32) var_s2, ((s128 *) D_004D5F20)[index]);
        ((s128 *) &D_005E0950)[index] = M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    }
}
