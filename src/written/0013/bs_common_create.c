#include "common.h"
#include "mmi.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 target;
    s32 pad4[3];
    s128 at;
    s128 unk20;
    s128 unk30;
    s128 before;
    s128 turn;
    s128 up;
    s128 upBefore;
    s32 unk80;
    f32 unk84;
    s32 unk88;
    s32 borrowed;
    s32 unk90;
    s32 unk94;
    u8 pad98[8];
    u8 body[0x140];
    u8 motion[0xC0];
    u8 unk2A0[0x110];
    u8 unk3B0[0x1C];
    f32 unk3CC;
    s32 unk3D0;
    u8 pad3D4[0xC];
    s128 unk3E0;
    s128 unk3F0;
    s32 unk400;
    s32 *owner;
    s32 unk408;
    s32 pad40C;
    s128 unk410;
    s32 unk420;
} Follower;

void func_00137EF8(s32);
s128 func_00139AF8(void *, s32, u32);
s16 func_0013A4B8(s32, s32);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013EA30(s32);
void func_0017D390(s32, void *, s128, s128);
s128 object_position(s32);
s128 object_direction(s32);

/* Sets the structure up for a target, or for the one of its owner. */
void bs_common_create(Follower *self, s32 target, s128 name, s128 motion, s32 *owner) {
    if (target != 0) {
        self->target = target;
        self->borrowed = 0;
    } else {
        self->target = *owner;
        self->borrowed = 1;
    }
    self->at = object_position(self->target);
    self->turn = object_direction(self->target);
    self->unk20 = 0;
    self->unk30 = 0;
    self->before = self->at;
    self->up = vec_with_y_in_high(0, 1.0f);
    self->upBefore = vec_with_y_in_high(0, 1.0f);
    self->unk80 = 0;
    self->unk84 = 1.0f;
    self->unk88 = 1;
    self->unk90 = 0;
    self->unk94 = -1;
    self->unk3CC = 5.0f;
    self->unk3D0 = 0;
    self->unk3E0 = 0;
    self->unk3F0 = 0;
    self->owner = owner;
    self->unk408 = 0;
    self->unk410 = 0;
    self->unk420 = 0;
    func_00137EF8((s32) self->motion);
    if (vec_is_nonzero(name)) {
        func_0017D390(self->target, self->body, name, motion);
    }
    if (vec_is_nonzero(motion)) {
        func_0013E9D8((s32) self, motion, 1, 0);
    }
    func_0013EA30((s32) self);
    func_00139AF8(self->unk2A0, (s32) &self->at, (u32) &self->turn);
    func_0013A4B8((s32) self->unk3B0, (s32) &self->at);
}
