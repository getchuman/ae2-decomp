#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9AF0(s32, s128, s128);
s32 motion_pose(s32);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
s32 model_queue_add(s32);
extern s128 D_004D1930;
void func_001B9B30(s128, f32, f32);

void shot_water_net_draw(s32 arg0) {
    void *temp_s0;
    s128 dir;
    f32 scale;
    u32 time;

    time = M2C_MEMBER(arg0, u32 *, 0x2E4);
    if ((s32) time >= 18 || (time & 3)) {
        temp_s0 = arg0 + 0x50;
        mat_set_scale(0x70003250, M2C_MEMBER(arg0, f32 *, 0x2F0));
        dir = vec_normalize(M2C_MEMBER(arg0, VecUnion *, 0x3F0).v);
        scale = -1.0f;
        if (M2C_MEMBER(arg0, s32 *, 0x1D0) == 1) {
            dir = vec_scale_xyz(dir, scale);
        }
        func_001C9AF0(0x70003210, dir, vec_axis_y());
        mat_mul(0x70003210, 0x70003210, 0x70003250);
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = M2C_MEMBER(arg0, VecUnion *, 0x330).v;
        mat_copy(temp_s0, 0x70003210);
        M2C_FIELD(temp_s0, s32 *, 0x40) = M2C_MEMBER(arg0, s32 *, 0x204);
        M2C_FIELD(temp_s0, s32 *, 0x44) = model_find(D_004D1930);
        M2C_FIELD(temp_s0, f32 *, 0x48) = M2C_MEMBER(arg0, f32 *, 0x1E8);
        M2C_FIELD(temp_s0, s32 *, 0x4C) = 3;
        motion_pose((s32) temp_s0);
        M2C_FIELD(temp_s0, s32 *, 0x4C) = 4;
        motion_pose((s32) temp_s0);
        M2C_FIELD(temp_s0, s32 *, 0x4C) = 0;
        if (model_is_outside(M2C_FIELD(temp_s0, s32 *, 0x44), (s32) temp_s0) == 0) {
            model_queue_add((s32) temp_s0);
            func_001B9B30(M2C_MEMBER(arg0, VecUnion *, 0x330).v, M2C_MEMBER(arg0, f32 *, 0x2F0) * 1.9999999f + 2.9999998f, 30.0f);
        }
    }
}
