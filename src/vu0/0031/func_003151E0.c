#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s128 row[4];
} Mtx;

typedef union {
    s128 row[4];
    f32 f[16];
} MtxBits;

typedef struct {
    /* 0x00 */ s32 loops;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s32 unk8[2];
    /* 0x10 */ s128 name;
} Motion; /* size 0x20 */

/* What the drawing code gets. */
typedef struct {
    /* 0x00 */ Mtx place;
    /* 0x40 */ s32 motion;
    /* 0x44 */ s32 model;
    /* 0x48 */ f32 time;
    /* 0x4C */ s32 flags;
    /* 0x50 */ u8 pad50[0x10];
    /* 0x60 */ s32 lastMotion;
    /* 0x64 */ f32 lastTime;
    /* 0x68 */ f32 blend;
} Draw;

typedef struct {
    /* 0x00 */ Mtx place;
    /* 0x40 */ u8 pad40[0x24];
    /* 0x64 */ f32 angle;
    /* 0x68 */ u8 pad68[0x18];
    /* 0x80 */ s32 unk80;
    /* 0x84 */ u8 pad84[0x4];
    /* 0x88 */ s32 flags;
} Body;

typedef struct {
    u8 pad0[0x10C];
    f32 unk10C;
} Ground;

typedef struct {
    /* 0x000 */ s32 lastMotion;
    /* 0x004 */ s32 motion;
    /* 0x008 */ s32 flags;
    /* 0x00C */ u8 padC[0x18];
    /* 0x024 */ f32 time;
    /* 0x028 */ f32 speed;
    /* 0x02C */ f32 length;
    /* 0x030 */ u8 pad30[0x54];
    /* 0x084 */ Body *body;
    /* 0x088 */ u8 pad88[0x24];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ u8 padB0[0x5C];
    /* 0x10C */ Ground *ground;
    /* 0x110 */ u8 pad110[0x20];
    /* 0x130 */ s128 position;
    /* 0x140 */ u8 pad140[0x40];
    /* 0x180 */ s128 unk180;
    /* 0x190 */ s128 unk190;
    /* 0x1A0 */ VecUnion unk1A0;
    /* 0x1B0 */ VecUnion unk1B0;
    /* 0x1C0 */ u8 pad1C0[0x20];
    /* 0x1E0 */ f32 unk1E0;
} Actor;

typedef struct {
    s32 actor;
    u8 pad4[0x3C];
} Slot; /* size 0x40 */

typedef struct {
    /* 0x0000 */ u8 pad0[0x34];
    /* 0x0034 */ s32 slot;
    /* 0x0038 */ u8 pad38[0x8];
    /* 0x0040 */ s32 mode;
    /* 0x0044 */ u8 pad44[0x1D8];
    /* 0x021C */ s32 unk21C;
    /* 0x0220 */ u8 pad220[0x34FC];
    /* 0x371C */ Slot slots[1];
} Course;

typedef struct {
    u8 pad0[0xC0];
    s32 unkC0;
} Game;

extern Motion D_004D86E0[];
extern Actor *D_004D9EC8[];
extern Course *D_00535C38;
extern Game *D_00535A80;
s32 func_003357A8(void *, s128);
s32 func_00317DC0(void);
s32 func_00317E98(void);
s32 func_0031EE88(void);
void func_00315048(void *);
void mat_turn_x(void *, f32);
s32 motion_find(s128);
s32 model_find(s128);
s32 motion_length(s32);

typedef struct {
    s32 model;
    s32 motion;
    f32 scale;
} Look;

/* Turns and places the character of the screen, keeps its motion going and fills in what is drawn. */
void func_003151E0(Actor *self, Draw *draw) {
    MtxBits place;
    Mtx scale;
    Mtx turn;
    Look looks[6] = {
        {0x95, 0x95, 1.5f},
        {0x97, 0x97, 2.0f},
        {0x98, 0x98, 1.0f},
        {0x99, 0x99, 0.6f},
        {0x9A, 0x9A, 1.0f},
        {0x9B, 0x9B, 1.0f},
    };
    f32 size;

    if (vec_x(vec_length(self->unk190)) != 0.0f) {
        if (func_003357A8(&place, vec_normalize(self->unk190))) {
            mat_copy(&place, &self->body->place);
        } else {
            mat_copy(&self->body->place, &place);
        }
    } else {
        if (func_003357A8(&place, self->unk180)) {
            mat_copy(&place, &self->body->place);
        } else {
            mat_copy(&self->body->place, &place);
        }
    }
    if (D_00535C38->slot >= 0 && (u32) (D_004D9EC8[D_00535C38->slots[D_00535C38->slot].actor]->motion - 0x6F) < 4) {
        mat_identity(&place);
    }
    if (func_00317DC0()) {
        self->body->angle = 0.0f;
        mat_identity(&place);
    }
    place.row[3] = self->position;
    place.f[15] = 1.0f;
    if (0.2f < self->unk1E0) {
        if (D_003B20A0.pause == 0 && !func_00317E98() && !func_0031EE88()) {
            self->body->angle += float_min(self->unk1E0, 6.2831851f);
        }
    }
    func_00315048(&place);
    self->body->angle = float_mod(self->body->angle, 6.2831851f);
    mat_turn_x(&turn, self->body->angle);
    mat_copy((void *) 0x700032D0, &place);
    mat_mul(&place, &place, &turn);
    if (D_00535C38->mode == 2) {
        f32 part = (f32) D_004D9EC8[0]->body->unk80 / (f32) D_00535C38->unk21C;
        f32 rise = part * 2.5f;

        D_004D9EC8[0]->unkAC = D_004D9EC8[0]->ground->unk10C + rise;
        if (D_00535A80->unkC0 == 0) {
            D_004D9EC8[0]->unk1A0.f[1] += rise * 0.17f;
            D_004D9EC8[0]->unk1B0.f[1] += rise * 0.17f;
        }
        size = looks[D_00535C38->mode].scale + part;
    } else {
        size = looks[D_00535C38->mode].scale;
    }
    mat_set_scale(&scale, size);
    mat_mul(&place, &place, &scale);
    mat_copy(&draw->place, &place);
    self->lastMotion = self->motion;
    if (!(self->flags & 1)) {
        self->motion = looks[D_00535C38->mode].motion;
        self->speed = D_004D86E0[self->motion].speed;
    }
    if (self->lastMotion != self->motion) {
        self->time = 0.0f;
    }
    draw->motion = motion_find(D_004D86E0[looks[D_00535C38->mode].model].name);
    draw->model = model_find(D_004D86E0[looks[D_00535C38->mode].model].name);
    draw->time = self->time;
    self->length = (f32) motion_length(draw->motion) - 1.0f;
    if (D_003B20A0.pause == 0 && !func_0031EE88() && self->length != 0.0f) {
        self->time += PER_FRAME(self->speed);
        if (D_004D86E0[self->motion].loops != 0) {
            self->time = float_mod(self->time + PER_FRAME(self->speed), self->length);
        } else {
            self->time = float_min(self->time + PER_FRAME(self->speed), self->length);
        }
    }
}
