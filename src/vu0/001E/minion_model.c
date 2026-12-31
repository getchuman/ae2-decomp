#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s128 start, end;
    s128 turn[2];
    s32 unk40, sound, unk48;
} Place;

typedef struct {
    u8 pad0[0x88];
    s32 unk88;
} Thing;

s32 func_00192458(s32, s128, f32);
s32 sound_find(s128);
s32 func_001DA978(s32);
s128 object_position(s32);
s128 body_place(s32);
void func_00207C78(s32, s128, s32, u64);
extern VecUnion D_00511F80[], D_00511F90[], D_00511FA0[], D_00511FB0[], D_00511FC0[], D_00511FD0[], D_00511FE0[], D_00511FF0[], D_00512000[], D_00512010[], D_00512020[], D_00512030[], D_00512040[];

/* A vector of which only z is not 0. */
static inline s128 vec_only_z(f32 z) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(z));
    __asm__("ppacw %0,%1,$0" : "=r"(r) : "r"(r));
    return r;
}

/* 1 if a name begins with the letters of the other one. */
static inline s32 name_begins(s128 name, s128 letters) {
    s128 mask = pand(pceqb_a0(pceqb_a0(letters)), name);

    return vec_equal(letters, mask);
}

static inline void place_sound(Place *place, s128 name, s128 pos) {
    s32 id = sound_find(name);
    s32 sound = 0;

    if (id >= 0) {
        sound = func_00192458(id, pos, 1.0f);
    }
    place->sound = sound;
}

s32 minion_model(Thing *self) {
    return self->unk88;
}

void minion_kind_init(s32 owner, Thing *thing, Place *place, s128 name) {
    place->unk40 = 0;
    place->sound = 0;
    place->unk48 = 0;
    if (vec_equal(name, D_00511F80[0].v) || name_begins(name, D_00511F90[0].v)) {
        place_sound(place, D_00511FA0[0].v, object_position(owner));
    } else if (vec_equal(name, D_00511FB0[0].v)) {
        place->start = place->end = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
        place->turn[0] = quat_axis_angle(vec_only_x(1.0f), PER_FRAME(0.2f));
        place->turn[1] = quat_axis_angle(vec_only_z(1.0f), PER_FRAME(0.33f));
    } else if (vec_equal(name, D_00511FC0[0].v)) {
        place_sound(place, D_00511FD0[0].v, object_position(owner));
    } else if (vec_equal(name, D_00511FE0[0].v)) {
        place_sound(place, D_00511FF0[0].v, object_position(owner));
    } else if (vec_equal(name, D_00512000[0].v)) {
        s32 body = minion_model(thing);

        func_00207C78(body, D_00512010[0].v, 0x28, (u32)func_001DA978(owner) | 0x100000000ULL);
        place_sound(place, D_00512020[0].v, body_place(body));
    } else if (vec_equal(name, D_00512030[0].v)) {
        place_sound(place, D_00512040[0].v, object_position(owner));
    }
}
