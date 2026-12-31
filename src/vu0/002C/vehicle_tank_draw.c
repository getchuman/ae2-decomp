#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

void func_0019AEE0(s32);
void func_0026DC40(s32);
void func_0026DD10(s32);
s32 camera_is_free(void);
void aim_draw(s32, s128, s32, s32, s32);
void vehicle_pose(s32);
s32 model_point_matrix(s32, s32, s128);
extern M2C_UNK D_0051FE00[];
extern M2C_UNK D_0051FE10[];
extern M2C_UNK D_0051FE20[];
extern M2C_UNK D_0051FE30[];
extern M2C_UNK D_0051FE40[];

void vehicle_tank_draw(s32 arg0) {
    s32 var_s0;
    void *var_s1;
    void *var_s2;

    var_s2 = arg0 + 0x70;
    mat_set_scale(0x70003250, 1.25f);
    mat_copy(0x70003210, arg0 + 0x2A0);
    mat_mul(0x70003210, 0x70003210, 0x70003250);
    M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(arg0, VecUnion *, 0x230).v;
    mat_copy(var_s2, 0x70003210);
    var_s0 = arg0 + 0x70;
    var_s1 = (void *)0x70000000;
    M2C_MEMBER(var_s2, s32 *, 0x44) = (s32) M2C_MEMBER(arg0, s32 *, 0x22C);
    var_s1 = (void *)0x70003000;
    func_0026DC40(var_s0);
    func_0026DD10(var_s0);
    vehicle_pose(arg0);
    model_point_matrix(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE00, VecUnion *, 0).v);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), VecUnion *, 0x1C0).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    model_point_matrix(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE10, VecUnion *, 0).v);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), VecUnion *, 0x1D0).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    model_point_matrix(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE20, VecUnion *, 0).v);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), VecUnion *, 0x1E0).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    model_point_matrix(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE30, VecUnion *, 0).v);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), VecUnion *, 0x1F0).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    model_point_matrix(0x70003210, (s32) var_s2, M2C_MEMBER((void *)D_0051FE40, VecUnion *, 0).v);
    M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), VecUnion *, 0x200).v = (s128) M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v;
    if ((M2C_MEMBER(arg0, s32 *, 0x5C) != 0) && (camera_is_free() != 0)) {
        aim_draw(2, M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x54), VecUnion *, 0x200).v, 0, 0, 0);
        func_0019AEE0(0x9235);
    }
}
