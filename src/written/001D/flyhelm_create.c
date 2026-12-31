#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "model_scale.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x40];
    s128 model;
    u8 pad50[0x4];
    f32 size;
    f32 unk58;
    u8 pad5C[0x84];
    s128 unkE0;
} Kind;

typedef struct {
    Kind *kind;
    void *model;
    s32 pad8[2];
    s128 place;
    s128 speed;
    s128 spin;
    s32 time;
    f32 fall;
} Piece;

s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
Kind *func_001E71B0(s128);
void func_00207B78(void *, s128, f32);
void *func_00209468(s128, s128, s128, s128);
extern s128 D_00504DF0[], D_00504E00[];

static inline f32 random_between(f32 low, f32 high) {
    return low + random_unit() * (high - low);
}

s32 flyhelm_create(s32 id, void *work) {
    Piece *self = work;
    Kind *kind;
    s128 way;

    object_set_flags(id, 1);
    kind = func_001E71B0(D_00504DF0[0]);
    self->kind = kind;
    self->place = object_position(id);
    way = object_direction(id);
    self->speed = vec_scale(way, 1.0f);
    self->speed = vec_with_y_in_high(self->speed, 2.6f);
    self->spin = vec_random();
    self->time = 0;
    self->fall = random_between(0.1f, 0.03f);
    self->model = func_00209468(kind->model, self->place, way, kind->unkE0);
    set_model_scale((s32) self->model, kind->size);
    func_00207B78(self->model, D_00504E00[0], kind->unk58);
    return 0;
}
