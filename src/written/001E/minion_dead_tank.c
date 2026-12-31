#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "vec_random_xz.h"
#include "matrix_axis.h"
#include "version.h"
void func_00191DB8(s128, s32);
s32 effect_cont_new(s128, s128, s128, f32, s128);
void effect_cont_free(s32, s32);
void effect_cont_set_place(s32, s128);
f32 float_cos(f32);
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 minion_config(s32);
s32 minion_model(s32);
s32 func_001E7330(s32);
void func_001E7338(s32);
void func_001E73E0(s32, Matrix *, Matrix *);
s32 minion_state_step(s32);
void minion_set_flags(s32, s32);
s32 func_001E74E8(s32);
void func_001E74F8(s32, f32);
void func_001E7508(s32, f32);
void func_001E7518(s32, f32);
s128 func_001E7530(s32);
void func_001E72E0(s32);
s32 minion_next_step(s32);
s32 func_001E76C0(s32);
s128 func_001E9010(s32, s128);
void func_001E9568(s32);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32);
void body_set_motion_time(s32, f32);
void func_00208668(s32);
void *func_002087A8(s32);
s32 effect_make(s128, s128);
extern s128 D_00511BE0, D_00511BF0, D_00511C00, D_00511C10;

typedef struct {
    s128 direction, axis;
    s32 frame;
    void *effect;
} Work;

Work *minion_state_work(s32, s32) __attribute__((pure));

static inline void *make_effect(s128 *name, s32 body, f32 size) {
    s128 at = body_place(body);
    s128 key = *name;
    s128 up = vec_axis_y();

    return (void *)effect_cont_new(key, at, up, size, 0);
}

/* matrix_translate with the transfer of the vector as a statement of its own. */
static inline void matrix_move(s128 v) {
    vu0_save_8();
    __asm__ volatile("vmr32.xyzw $vf3,$vf0");
    __asm__ volatile("qmtc2 %0,$vf4" : : "r"(v));
    __asm__ volatile("vmr32.xyzw $vf2,$vf3\n\tvmove.w $vf4,$vf0\n\tvmr32.xyzw $vf1,$vf2");
    matrix_load_top();
    vu0_multiply_4();
    matrix_store_top();
    vu0_restore_8();
}

s32 minion_dead_tank(s32 obj) {
    Work *w;
    s32 data, state, body;
    s32 frame;
    s128 pos, dir;
    f32 t;

    w = minion_state_work(obj, 4);
    data = minion_config(obj);
    state = minion_state_step(obj);
    body = minion_model(obj);
    if (state == 0) {
        s32 sound;
        pos = body_place(body);
        dir = func_001E7530(obj);
        if (vec_is_zero(dir)) dir = body_direction(body);
        w->direction = vec_normalize_xz(dir);
        w->axis = vec_cross(pcpyud_a0(vec_unit_w()), dir);
        w->frame = 1;
        body_set_motion_time(body, 0.0f);
        effect_make(D_00511BE0, pos);
        sound = sound_find(M2C_FIELD(data, s128 *, 0xB0));
        if (sound >= 0) sound_play_at(sound, pos, 2.0f);
        func_001E7338(obj);
        if (func_001E74E8(obj) > 0) {
            w->effect = 0;
        } else {
            w->effect = make_effect(&D_00511BF0, body, 2.0f);
        }
        minion_set_flags(obj, 0x100);
        func_001E7508(obj, 0.0f);
        func_001E74F8(obj, 0.0f);
        func_001E7518(obj, 0.0f);
        return minion_next_step(obj);
    }
    frame = w->frame;
    if (frame < FRAMES_DOWN(40)) {
        t = frame * (1.0f / FRAMES_DOWN(40));
        if (t < 0.5f) {
            f32 v = (0.5f - t) * 2.0f;
            s128 offset, center;
            f32 a;
            func_001E9010(obj, vec_scale(w->direction, v * (v * v * (v * 3.0f))));
            offset = vec_scale(w->direction, M2C_FIELD(data, f32 *, 0x50) * 0.5f);
            center = vec_add(body_place(body), offset);
            a = t * 3.0f - 0.5f;
            a = 1.0f - a * a;
            matrix_push();
            matrix_identity();
            matrix_move(center);
            matrix_rotate_axis(w->axis, a * 0.75f);
            matrix_move(vec_negate(center));
            func_001E73E0(obj, NULL, matrix_top());
            matrix_pop();
            if (w->effect) {
                s128 origin = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(obj), s32 *, 4)), vec_unit_w());
                effect_cont_set_place((s32)w->effect, origin);
            }
        } else {
            f32 scale = (1.0f - t) * 0.25f;
            matrix_push();
            matrix_identity();
            matrix_rotate_x(float_cos(t * 35.499993f - 1.5707963f) * scale);
            matrix_rotate_z(float_cos(t * 32.986722f - 1.5707963f) * scale);
            func_001E73E0(obj, matrix_top(), NULL);
            matrix_pop();
        }
        func_00208668(body);
        if (w->frame == FRAMES_DOWN(20)) {
            pos = body_place(body);
            effect_make(D_00511C00, pos);
            sound_play_at(0x283, pos, 1.0f);
        }
        w->frame++;
    } else {
        if (func_001E74E8(obj) > 0) return func_001E76C0(obj);
        if (frame < FRAMES(44)) {
            matrix_push();
            matrix_identity();
            matrix_move(vec_scale(vec_random_xz(), 0.33f));
            func_001E73E0(obj, matrix_top(), NULL);
            matrix_pop();
            func_00208668(body);
            w->frame++;
        } else {
            pos = mat_apply(func_002087A8(M2C_FIELD(func_001E7330(obj), s32 *, 4)), vec_unit_w());
            if (M2C_FIELD(data, s32 *, 0x34) >= 0)
                func_00191DB8(pos, M2C_FIELD(data, s32 *, 0x34));
            effect_make(D_00511C10, pos);
            sound_play_at(0x24C6, pos, 1.0f);
            effect_cont_free((s32)w->effect, 0);
            func_001E9568(obj);
            return 1;
        }
    }
    func_001E72E0(obj);
    return 0;
}
