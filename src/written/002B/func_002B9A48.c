#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void func_0029B688(s32, s128, f32);
s32 func_0029BBC8(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002B9BE8(s32, s32, s32);
f32 func_002C3F00(u32);

extern M2C_UNK D_004D5320[];
extern f32 D_00535944;
extern s8 D_00535959;

void func_002B9A48(void *arg0) {
    s128 facing;
    f32 threshold;
    s128 direction;
    s128 product;
    s128 initial;
    f32 dot;
    s128 cross;
    void *arg0_ = arg0;
    s32 side;

    if ((D_00535944 == 0.0f) || (D_00535959 != 0)) {
        func_0029BC90((s32) arg0_, 0, 9, 1.0f);
        func_0029BBC8((s32) arg0_, 0);
        func_002C3F00(0);
        M2C_MEMBER(arg0_, s32 *, 0xC0C) = -1;
        return;
    }
    initial = M2C_MEMBER((void *)D_004D5320, VecUnion *, 0).v;
    direction = vec_normalize(initial);
    facing = M2C_MEMBER(arg0_, s128 *, 0xBE0);
    product = vec_dot((facing), direction);
    dot = vec_x(product);
    cross = vec_cross(M2C_MEMBER(arg0_, s128 *, 0xBE0), direction);
    if (D_00535944 >= 0.9f) {
        threshold = func_001A2C40(0.08726645f);
        if (dot < threshold) {
            side = 1;
            if (!(low_float(prot3w(cross)) < 0.0f)) {
                side = 0;
            }
            func_002B9BE8((s32) arg0_, side, 0xB);
            return;
        }
    }
    func_0029B688((s32) arg0_, direction, 0.3490658f);
}
