#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

/* Matching device: mark the field address and position accessors as pure. */
f32 float_cos(f32);
s32 sound_play_at(s32, s128, f32);
s32 minion_model(s32);
void func_001E7338(s32);
void func_001E73E0(s32, s32, s32);
s32 minion_state_step(s32);
void minion_set_flags(s32, s32);
s128 func_001E7530(s32);
void *minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s128 func_001E9010(s32, s128);
void minion_zlime_split(s32);
s128 body_place(s32) __attribute__((pure));
s128 body_direction(s32);
void body_set_direction(s32, s128);
void body_set_motion_time(s32, f32);
void func_00208668(s32);
void effect_make(s128, s128);

extern M2C_UNK D_00511CC0[];

s32 minion_dead_zlime(s32 arg0) {
    f32 angle;
    f32 progress;
    f32 amount;
    s128 unit;
    s32 state;
    s32 model;
    s128 position;
    s128 direction;
    s32 frame;
    void *data;

    data = minion_state_work(arg0, 4);
    state = minion_state_step(arg0);
    model = minion_model(arg0);
    if (state == 0) {
        position = body_place(model);
        direction = func_001E7530(arg0);
        if (vec_is_zero(direction)) {
            direction = body_direction(model);
        }
        unit = vec_normalize(direction);
        M2C_FIELD(data, s128 *, 0) = unit;
        body_set_direction(model, vec_negate(unit));
        body_set_motion_time(model, 0.0f);
        M2C_FIELD(data, s32 *, 0x10) = 1;
        func_001E7338(arg0);
        effect_make(M2C_FIELD((void *)D_00511CC0, s128 *, 0), position);
        minion_set_flags(arg0, 0x100);
        return minion_next_step(arg0);
    }
    frame = M2C_FIELD(data, s32 *, 0x10);
    if (frame < FRAMES_DOWN(0x19)) {
        progress = (f32) frame * (1.0f / FRAMES_DOWN(25));
        amount = 1.0f - progress;
        func_001E9010(arg0, vec_scale(M2C_FIELD(data, s128 *, 0), amount * PER_FRAME(3.0f) * amount));
        matrix_push();
        matrix_identity();
        amount = progress * progress;
        amount = amount * (amount * 0.8f);
        angle = float_cos((progress * 37.69911f) - 1.5707963f) * amount;
        matrix_rotate_z(angle);
        func_001E73E0(arg0, (s32)matrix_top(), 0);
        matrix_pop();
        func_00208668(model);
        frame = M2C_FIELD(data, s32 *, 0x10);
        if (frame == FRAMES(0x12)) {
            sound_play_at(0x2527, body_place(model), 1.0f);
            frame = M2C_FIELD(data, s32 *, 0x10);
        }
        M2C_FIELD(data, s32 *, 0x10) = frame + 1;
    } else {
        minion_zlime_split(arg0);
        return 1;
    }
    return 0;
}
