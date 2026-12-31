#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"

/* An object on its way from one place to another, turning. The names are guesses. */
typedef struct {
    /* 0x000 */ u8 matrix[0x40];
    /* 0x040 */ s32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ s32 unk4C;
    /* 0x050 */ u8 pad50[0xF0];
    /* 0x140 */ s128 position;
    /* 0x150 */ s128 rotation;
    /* 0x160 */ s128 from;
    /* 0x170 */ s128 to;
    /* 0x180 */ s128 turn;
    /* 0x190 */ f32 scale;
    /* 0x194 */ s32 frames;
    /* 0x198 */ s32 frame;
} Flight;

void func_001B2B10(s128);
s32 sound_play_at(s32, s128, f32);
s128 object_position(s32);
void object_set_position(s32, s128);
Flight *object_work(s32, s32);
s32 effect_make(s128, s128);
void player_magnet_release_effect(s32);
s32 motion_find(s128);
s32 model_find(s128);
s32 model_queue_add(Flight *);
extern s128 D_00504E50;
extern s128 D_00504E60;

void iron_create(s32 self, Flight *flight) {
    s128 to = script_arg(0);
    s128 at = script_arg(1);
    f32 size = low_float(script_arg(2));

    flight->from = flight->position = object_position(self);
    flight->to = to;
    flight->rotation = vec_unit_w();
    flight->turn = quat_axis_angle(vec_random(), 0.4f);
    flight->frames = vec_x(vec_distance(flight->position, flight->to)) * 0.33333332f;
    flight->unk4C = 7;
    flight->scale = size;
    flight->frame = 0;
    flight->unk44 = model_find(at);
    flight->unk40 = motion_find(at);
    flight->unk48 = 0;
    sound_play_at(0x1E0, flight->position, 5.0f);
    sound_play_at(0x171, flight->position, 5.0f);
    effect_make(D_00504E50, flight->position);
    effect_make(D_00504E60, flight->position);
}

s32 iron_step(s32 self, Flight *flight) {
    s32 frames = flight->frames;
    s32 frame = flight->frame + 1;

    flight->frame = frame;
    if (frame < frames - 1) {
        flight->position = vec_lerp(flight->from, flight->to, (f32) frame / (f32) frames);
        flight->rotation = quat_mul(flight->rotation, flight->turn);
        return 0;
    }
    player_magnet_release_effect(0);
    return 1;
}

void iron_update(s32 self, Flight *flight) {
    object_set_position(self, flight->position);
}

void iron_draw(s32 self, Flight *flight) {
    u8 matrix[0x40];

    matrix_push();
    matrix_identity();
    matrix_translate(flight->position);
    func_001B2B10(flight->rotation);
    mat_store_rotation(matrix);
    matrix_multiply(matrix);
    matrix_scale(flight->scale);
    matrix_get(flight);
    matrix_pop();
    model_queue_add(flight);
}

s128 iron_proc(s32 self, s32 kind) {
    s32 result = 0;
    Flight *flight = object_work(self, 0x1A0);

    switch (kind) {
    case 1:
        iron_create(self, flight);
        break;
    case 5:
        result = iron_step(self, flight);
        break;
    case 7:
        iron_update(self, flight);
        break;
    case 4:
        iron_draw(self, flight);
        break;
    }
    return vec_with_word_x(0, result);
}
