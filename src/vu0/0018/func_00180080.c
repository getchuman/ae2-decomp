#include "common.h"
#include "pair64.h"
#include "vu0.h"

typedef union {
    s128 v;
    f32 f[4];
} Quad;

typedef union {
    f32 f;
    s32 i;
} Value;

/* The names are guesses. Which fields are unions is inferred from the order of the stores only. */
typedef struct {
    Quad pos;
    Quad unk10;
    Quad unk20;
    Quad unk30;
    Pair64 from;
    Pair64 to;
    Value unk60;
    Value kind;
    s32 unk68;
    s32 mode;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    Value unk88;
} Effect;

void func_00180080(Effect *self, s128 pos, Pair64 from, Pair64 to, s32 kind, s32 mode) {
    self->unk10.v = 0;
    self->pos.v = vec_with_w(pos, 1.0f);
    self->unk20.v = 0;
    self->unk30.f[0] = 1.0f;
    self->from = from;
    self->to = to;
    self->unk60.f = 0.2f;
    self->kind.i = kind;
    self->unk68 = 0;
    self->mode = mode;
    self->unk70 = 0;
    self->unk74 = 0;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk84 = 0;
    self->unk88.i = 0;
}
