#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "clip_point.h"

void func_00221A20(s32, s32);
s128 func_0024F548(s128);
s32 func_00342D70(s32);
s32 func_00342F38(s128);
s32 func_00347EA0(s32, s32);
s32 func_003480D0(s128);
s32 func_00348A68(s32);

typedef struct {
    s128 matrix[4];
    s32 animation;
    s32 model;
    f32 frame;
    s32 flags;
    u8 rest[0xF0];
} Draw;

void func_0025AEC0(s32 arg0, s128 model, s128 animation, s128 location, f32 scale) {
    VecUnion position;
    VecUnion transform[4];
    Draw draw;

    func_00221A20((s32)&draw, sizeof(draw));
    draw.model = func_003480D0(model);
    draw.animation = func_00342F38(animation);
    draw.frame = 0.0f;
    position.v = func_0024F548(location);
    mat_set_scale(transform, scale);
    transform[3].v = position.v;
    transform[3].f[3] = 1.0f;
    mat_copy(draw.matrix, transform);

    draw.flags = 1;
    func_00342D70((s32)&draw);
    draw.flags = 6;
    func_00342D70((s32)&draw);
    draw.flags = 0;
    if (func_00347EA0(draw.model, (s32)&draw) == 0) {
        if (!(7000.0f < low_float(pcpyud_a0(clip_point())))) {
            func_00348A68((s32)&draw);
        }
    }
}
