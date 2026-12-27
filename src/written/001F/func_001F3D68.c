#include "matrix_translate_split.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_axis.h"

f32 func_001A2C40(f32);
s32 func_001E7328(s32);
void func_001E73E0(s32, s32, s32);
s128 func_001E9010(s32, s128);
void func_00208668(s32);

s32 func_001F3D68(s32 arg0, s32 arg1) {
    s32 body = func_001E7328(arg0);
    s32 frame = M2C_FIELD(arg1, s32 *, 0x20);
    f32 t, angle;

    if (frame == 24) return -1;
    t = 1.0f - (f32) frame * 0.041666666f;
    matrix_push();
    matrix_identity();
    frame = M2C_FIELD(arg1, s32 *, 0x20);
    if (frame < 5) {
        f32 length = (f32) (5 - frame) * 0.15f;
        matrix_translate_split(vec_scale(vec_random_xz(), length));
    }
    angle = func_001A2C40(t * 3.1415926f * t - 1.5707963f) * 0.7f;
    matrix_rotate_axis(M2C_FIELD(arg1, s128 *, 0x10), angle);
    func_001E73E0(arg0, (s32) matrix_top(), 0);
    matrix_pop();
    func_001E9010(arg0, vec_scale(M2C_FIELD(arg1, s128 *, 0), t * t));
    func_00208668(body);
    return 0;
}

s32 func_001E74A8(s32);
s32 func_001E74B0(s32);
s32 func_001E74B8(s32);
s32 func_001E7540(s32, s32);
s32 func_001E7548(s32);
s32 func_001E7598(s32, s32);
s32 func_001E7610(s32, s32);
void func_001E7648(s32);
void func_001F38F8(s32, s32);
s32 func_001F41B0(s32, s32);

s32 func_001F48E0(s32 arg0) {
    s32 t0;
    s32 w = func_001E7540(arg0, 4);
    s32 st = func_001E74B0(arg0);
    t0 = 1;
    if (st == 0) {
        func_001F38F8(arg0, w);
        M2C_FIELD(w, s32 *, 0x20) = 0;
        return func_001E7548(arg0);
    } else if (st == t0) {
        if (func_001F3D68(arg0, w)) {
            if (func_001E74B8(arg0) & 0x20) {
                M2C_FIELD(w, s32 *, 0x20) = 0;
                return func_001E7548(arg0);
            }
            return func_001E7598(arg0, 1);
        }
    } else if (st == 2) {
        if (func_001F41B0(arg0, w)) {
            return func_001E7548(arg0);
        }
    } else {
        func_001E7648(arg0);
        return func_001E7610(arg0, M2C_FIELD(func_001E74A8(arg0), s32 *, 0xC));
    }
    M2C_FIELD(w, s32 *, 0x20)++;
    return 0;
}
