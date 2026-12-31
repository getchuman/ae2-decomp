#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct Trail Trail;
typedef struct {
    u8 unk0[0x60];
    f32 bounce;
    u8 unk64[0x4C];
    s128 effect;
    u8 unkC0[0x30];
    s128 sound;
} Params;
typedef struct {
    Params *params;
    u8 unk4[0x1C];
    s32 life, unk24;
    u8 unk28[8];
    s128 pos, old, speed, dir, gain;
    s128 turn[4];
    s128 spin[4];
    u8 unk100[0x48];
    f32 frame;
    u8 unk14C[0xF4];
    s32 frames;
    Trail *trail;
} Shot;

void effect_cont_set_place(Trail *, s128);
void func_001923C0(Trail *, s128);
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
void func_001F8C58(Shot *);
s32 effect_make_turned(s128, s128, s128, f32);

static inline void effect(s128 dir, s128 at, s128 name) {
    if (vec_is_nonzero(name)) {
        effect_make_turned(name, at, dir, 1.0f);
    }
}

static inline void sound(s128 at, s128 name) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, at, 1.0f);
    }
}

static inline void show_hit(Shot *shot, Params *params, s128 dir) {
    effect(dir, shot->pos, params->effect);
    sound(shot->pos, params->sound);
}

s32 func_001F9118(void *unused, Shot *shot) {
    s128 point, normal;
    s32 result;
    Params *params = shot->params;

    if (--shot->life < 0) {
        return 1;
    }
    shot->old = shot->pos;
    shot->pos = vec_add(shot->pos, shot->speed);
    shot->speed = vec_add(shot->speed, shot->gain);
    shot->dir = vec_normalize(shot->speed);
    result = map_hit_line(shot->old, shot->pos, &point, &normal, 3, 0);
    if (result == 2) {
        shot->speed = vec_add(shot->speed, vec_scale(normal, -2.0f * vec_x(vec_dot(normal, shot->speed))));
        shot->speed = vec_scale(shot->speed, params->bounce);
        shot->unk24 = 0;
        if (vec_x(vec_length(shot->speed)) < 0.5f) {
            shot->life = 0;
            shot->pos = point;
        } else {
            shot->pos = vec_add(point, shot->speed);
            func_001F8C58(shot);
        }
        show_hit(shot, params, normal);
    } else if (result == 1) {
        shot->life = 0;
        shot->pos = shot->old;
    }
    effect_cont_set_place(shot->trail, shot->pos);
    func_001923C0(shot->trail, vec_negate(shot->dir));
    mat_mul(shot->turn, shot->turn, shot->spin);
    shot->frame += 1.0f;
    if (shot->frame >= shot->frames) {
        shot->frame = 0.0f;
    }
    return 0;
}
