#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"

void mat_turn_z(s32, f32);
void func_0026DC40(s32);
void func_0026DD10(s32);
void vehicle_pose(s32);
s128 model_point_matrix(s32, s32, s128);
extern M2C_UNK D_004D5E20[];
extern M2C_UNK D_00520000[];

void vehicle_mobile_draw(s32 arg0) {
    s8 *var_s5;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *var_s3;
    void *var_s4;

    var_s1 = arg0;
    var_s3 = var_s1 + 0x70;
    mat_set_scale(0x70003250, 1.25f);
    mat_turn_z(0x70003290, M2C_MEMBER(var_s1, f32 *, 0x544));
    mat_mul(0x70003250, 0x70003290, 0x70003250);
    mat_mul(0x70003210, var_s1 + 0x1B0, 0x70003250);
    mat_copy(var_s1 + 0x2A0, 0x70003210);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(var_s1, s128 *, 0x230);
    mat_copy(var_s3, 0x70003210);
    var_s0 = var_s1 + 0x70;
    var_s4 = (void *)0x70000000;
    M2C_MEMBER(var_s3, s32 *, 0x44) = (s32) M2C_MEMBER(var_s1, s32 *, 0x22C);
    var_s2 = 0;
    var_s4 = (void *)0x70003000;
    func_0026DC40(var_s0);
    func_0026DD10(var_s0);
    vehicle_pose(var_s1);
    var_s5 = (void *)D_004D5E20;
    do {
        var_s0 = var_s2 * 0x10;
        var_s2 += 1;
        model_point_matrix(0x70003210, (s32) var_s3, M2C_MEMBER((var_s0 + (void *)D_004D5E20), s128 *, 0));
        var_s0 += M2C_MEMBER(var_s1, void **, 0x54);
        M2C_MEMBER(var_s0, s128 *, 0x20) = (s128) M2C_FIELD(var_s4, s128 *, 0x240);
    } while (var_s2 < 4);
    model_point_matrix(0x70003210, (s32) var_s3, M2C_MEMBER((void *)D_00520000, s128 *, 0));
    M2C_MEMBER(M2C_MEMBER(var_s1, void **, 0x54), s128 *, 0x10) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
}
