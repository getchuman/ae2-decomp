#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_random_xz.h"
#include "matrix_axis.h"
#include "version.h"

f32 float_cos(f32);
s32 minion_model(s32);
void func_001E73E0(s32, s32, s32);
s128 func_001E9010(s32, s128);
void func_00208668(s32);

s32 minion_knocked_tilt(s32 arg0, s32 arg1) {
    s32 body = minion_model(arg0);
    s32 frame = M2C_FIELD(arg1, s32 *, 0x20);
    f32 t, angle;

    if (frame == FRAMES(24)) return -1;
    t = 1.0f - (f32) frame * (1.0f / FRAMES(24));
    matrix_push();
    matrix_identity();
    if (M2C_FIELD(arg1, s32 *, 0x20) < 5) {
        f32 length = (f32) (5 - M2C_FIELD(arg1, s32 *, 0x20)) * 0.15f;
        matrix_translate(vec_scale(vec_random_xz(), length));
    }
    angle = float_cos(t * 3.1415926f * t - 1.5707963f) * 0.7f;
    matrix_rotate_axis(M2C_FIELD(arg1, s128 *, 0x10), angle);
    func_001E73E0(arg0, (s32) matrix_top(), 0);
    matrix_pop();
    func_001E9010(arg0, vec_scale(M2C_FIELD(arg1, s128 *, 0), PER_FRAME(t * t)));
    func_00208668(body);
    return 0;
}

s32 minion_states(s32);
s32 minion_state_step(s32);
s32 minion_flags(s32);
s32 minion_state_work(s32, s32);
s32 minion_next_step(s32);
s32 func_001E7598(s32, s32);
s32 minion_enter_state(s32, s32);
void func_001E7648(s32);
void minion_knocked_start(s32, s32);
s32 minion_stunned_update(s32, s32);

s32 minion_state8(s32 arg0) {
    s32 t0;
    s32 w = minion_state_work(arg0, 4);
    s32 st = minion_state_step(arg0);
    t0 = 1;
    if (st == 0) {
        minion_knocked_start(arg0, w);
        M2C_FIELD(w, s32 *, 0x20) = 0;
        return minion_next_step(arg0);
    } else if (st == t0) {
        if (minion_knocked_tilt(arg0, w)) {
            if (minion_flags(arg0) & 0x20) {
                M2C_FIELD(w, s32 *, 0x20) = 0;
                return minion_next_step(arg0);
            }
            return func_001E7598(arg0, 1);
        }
    } else if (st == 2) {
        if (minion_stunned_update(arg0, w)) {
            return minion_next_step(arg0);
        }
    } else {
        func_001E7648(arg0);
        return minion_enter_state(arg0, M2C_FIELD(minion_states(arg0), s32 *, 0xC));
    }
    M2C_FIELD(w, s32 *, 0x20)++;
    return 0;
}
