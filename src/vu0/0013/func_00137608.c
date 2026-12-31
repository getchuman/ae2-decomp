#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00138218(s32, s32, s32);
void func_001382E0(s32, s32, s32);
s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
void func_0013C858(s32);
void func_0017E548(f32, s128, s32);
void func_0017E610(s32, s32, s32, s32, s32, s32);
s32 func_0018EB08(void);
s32 motion_pose(s32);
s32 model_point_matrix(s32, s32, s128);
s32 model_point_names(s32, s32);
s32 func_00348850(s32, s32);
extern M2C_UNK D_004ED560[];

void func_00137608(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_s4_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    void *temp_s3;
    void *var_s2_2;

    temp_s3 = arg0 + 0xE0;
    temp_s4 = M2C_FIELD(arg0, s32 *, 0x50);
    temp_s4_2 = temp_s4;
    if (func_0018EB08() != 0) {
        temp_s4_2 = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != -1) {
        var_s2 = 0x100;
        M2C_FIELD(temp_s3, s32 *, 0x84) = func_00138F50(arg0);
    } else {
        var_s2 = 0;
    }
    mat_copy(temp_s3, arg1);
    if (temp_s4_2 != 0) {
        func_001382E0(arg0 + 0x220, (s32) temp_s3, var_s2);
    } else {
        func_00138218(arg0 + 0x220, (s32) temp_s3, var_s2);
        M2C_FIELD(temp_s3, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_s3, s32 *, 0x4C) | 7);
        motion_pose((s32) temp_s3);
    }
    if (arg2 != 0) {
        func_0017E610(M2C_FIELD(arg0, s32 *, 0), (s32) temp_s3, M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xD0));
    }
    if ((temp_s4_2 != 0) && (M2C_FIELD(arg0, f32 *, 0x58) > 0.0f)) {
        func_0017E548(M2C_FIELD(arg0, f32 *, 0x58), name_table_value(arg0, M2C_FIELD((void *)D_004ED560, s128 *, 0)), M2C_FIELD(arg0, s32 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0x1C34) = 0;
    for (var_s4 = 0; var_s4 < M2C_FIELD(arg0, s32 *, 0x1F40); var_s4++) {
        temp_a0 = ((s32) (arg0) + 0x1fd0 + var_s4 * 0x40);
        model_point_matrix(temp_a0, (s32) temp_s3, (((struct { u8 h[0x1f50]; struct { s128 b; } e[1]; } *) (arg0))->e[var_s4].b));
    }
    temp_s0 = model_point_names((s32) temp_s3, arg0 + (M2C_FIELD(arg0, s32 *, 0x1C34) * 0x10) + 0x1C40);
    func_00348850((s32) temp_s3, arg0 + (M2C_FIELD(arg0, s32 *, 0x1C34) * 0x10) + 0x1DC0);
    M2C_FIELD(arg0, s32 *, 0x1C34) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C34) + temp_s0);
    func_0013C858(arg0);
}
