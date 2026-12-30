#include "common.h"

/* The names are guesses. */
typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    f32 unk20; /* a float: the store has no tie with the store into the target */
    s32 unk24;
    s32 unk28;
    f32 unk2C;
} State;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Target;

s32 func_00342F38(s128);
s32 func_00342F70(s32);

void func_00137F38(State *self, Target *target, s128 name, s32 kind) {
    f32 length;

    self->unk0 = func_00342F38(name);
    self->unk4 = 0;
    length = func_00342F70(self->unk0);
    self->unkC = 1;
    self->unk10 = kind;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0.0f;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk8 = length;
    self->unk2C = 1.0f;
    target->unk40 = self->unk0;
}
