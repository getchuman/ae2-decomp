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
