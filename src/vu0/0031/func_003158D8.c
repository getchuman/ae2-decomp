#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "pair64.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    s128 row[4];
} Mtx;

typedef struct {
    Pair64 row[4];
} MtxHalves;

typedef union {
    MtxHalves halves;
    s128 row[4];
    f32 f[16];
} MtxBits;

typedef struct {
    /* 0x00 */ s32 loops;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s32 unk8[2];
    /* 0x10 */ VecUnion name;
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
    u8 pad0[0x68];
    s32 point;
} Shape;

typedef struct {
    s32 motion;
    f32 speed;
    s32 unk8[2];
} Queued; /* size 0x10 */

typedef struct {
    VecUnion now;
    VecUnion before;
    s128 unk20[2];
} Trail; /* size 0x40 */

typedef struct {
    /* 0x000 */ s32 lastMotion;
    /* 0x004 */ s32 motion;
    /* 0x008 */ s32 flags;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ u8 pad10[0x8];
    /* 0x018 */ s32 next;
    /* 0x01C */ s32 queued;
    /* 0x020 */ s32 unk20;
    /* 0x024 */ f32 time;
    /* 0x028 */ f32 speed;
    /* 0x02C */ f32 length;
    /* 0x030 */ f32 blendLeft;
    /* 0x034 */ f32 blendTime;
    /* 0x038 */ u8 pad38[0x8];
    /* 0x040 */ Queued queue[4];
    /* 0x080 */ Shape *shape;
    /* 0x084 */ Body *body;
    /* 0x088 */ u8 pad88[0xC];
    /* 0x094 */ f32 angle;
    /* 0x098 */ u8 pad98[0x14];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ s32 unkB0;
    /* 0x0B4 */ s32 unkB4;
    /* 0x0B8 */ u8 padB8[0x8];
    /* 0x0C0 */ s32 kind;
    /* 0x0C4 */ u8 padC4[0x48];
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
    /* 0x1E4 */ u8 pad1E4[0x14];
    /* 0x1F8 */ s32 unk1F8;
    /* 0x1FC */ u8 pad1FC[0x14];
    /* 0x210 */ VecUnion unk210;
    /* 0x220 */ s128 unk220;
    /* 0x230 */ u8 pad230[0x50];
    /* 0x280 */ VecUnion unk280;
    /* 0x290 */ VecUnion unk290;
    /* 0x2A0 */ u8 pad2A0[0x40];
    /* 0x2E0 */ Trail trails[2];
    /* 0x360 */ VecUnion unk360;
    /* 0x370 */ VecUnion unk370;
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

void mat_turn_y(void *, f32);
void func_00316070(Actor *, Draw *);
void func_00316458(Actor *, Draw *);
void func_00316460(Actor *, Draw *);
s32 func_0031EE88(void);
s32 motion_pose(Draw *);
s32 motion_find(s128);
s32 motion_length(s32);
MtxHalves *motion_bone_matrix(s32, s128);
s32 model_find(s128);
extern VecUnion D_004D9E00[];
extern s128 D_004D9E40[];
extern VecUnion D_005244D0;
extern s128 D_005244E0;

/* Places the character, moves its motion and the queue behind it on, and reads the points of the model that others need. */
void func_003158D8(Actor *self, Draw *draw) {
    MtxBits place;
    Mtx turn;
    Mtx scale;
    MtxBits point;
    s128 position;
    s32 i;

    position = self->position;
    mat_translation(&place, &position);
    place.f[15] = 1.0f;
    mat_turn_y(&turn, -self->angle);
    mat_set_scale(&scale, 1.0f);
    mat_mul(&draw->place, &place, &turn);
    mat_mul(&draw->place, &draw->place, &scale);
    self->lastMotion = self->motion;
    func_00316460(self, draw);
    if (self->lastMotion != self->motion) {
        func_00316458(self, draw);
    }
    draw->motion = motion_find(D_004D86E0[self->motion].name.v);
    draw->model = model_find(D_004D86E0[0].name.v);
    draw->time = self->time;
    draw->flags = 7;
    self->length = (f32) motion_length(draw->motion) - 1.0f;
    if (self->lastMotion != self->motion && self->lastMotion == 1) {
        self->blendLeft = 3.0f;
        self->blendTime = self->time;
    }
    if (self->blendLeft > 0.0f) {
        draw->lastMotion = motion_find(D_004D86E0[1].name.v);
        draw->flags |= 8;
        draw->lastTime = self->blendTime;
        draw->blend = (3.0f - self->blendLeft) * 0.33333334f;
        self->blendLeft -= 1.0f;
        if (self->blendLeft < 0.0f) {
            self->blendLeft = 0.0f;
        }
    }
    if (D_003B20A0.pause == 0 && !func_0031EE88() && D_00535A80->unkC0 != 10 && D_00535A80->unkC0 != 5 && D_00535A80->unkC0 != 9 &&
        D_00535A80->unkC0 != 8 && D_00535A80->unkC0 != 6) {
        self->time += PER_FRAME(self->speed);
        if (self->time >= self->length) {
            if (D_004D86E0[self->motion].loops != 0) {
                self->time -= self->length;
            } else {
                self->time = self->length;
            }
            if ((u32) (self->motion - 8) < 2) {
                self->unk20 = 1;
            }
            if ((u32) (self->motion - 0x6F) < 2) {
                self->motion += 2;
            }
            if (self->motion == 4) {
                self->motion = 5;
            }
            if (self->motion == 6) {
                self->motion = 7;
            }
            if (self->queued == 0) {
                if (!(self->flags & 2)) {
                    self->flags = 0;
                    self->unkB4 &= ~0xC;
                    self->unk1F8 &= ~0xFF0;
                    self->unkC = 0;
                    self->next = 0;
                }
            } else if (self->queue[self->next - 1].motion < 0) {
                self->queued = 0;
            } else if (!(self->flags & 2)) {
                func_00316458(self, draw);
                self->motion = self->queue[self->next - 1].motion;
                self->speed = self->queue[self->next - 1].speed;
                if (self->motion > 0) {
                    self->length = (f32) motion_length(draw->motion) - 1.0f;
                }
                self->next++;
            }
        }
    }
    motion_pose(draw);
    self->unk220 = self->unk210.v;
    point.halves = *motion_bone_matrix(draw->motion, D_004D9E00[self->shape->point].v);
    self->unk210.f[0] = point.f[12];
    self->unk210.f[1] = point.f[13];
    self->unk210.f[2] = point.f[14];
    self->unk290.v = self->unk280.v;
    point.halves = *motion_bone_matrix(draw->motion, D_005244D0.v);
    self->unk280.v = vec_set(point.f[12], point.f[13], point.f[14], 1.0f);
    if (self->kind == 5) {
        if ((D_004D9EC8[5]->unkB4 & 0x200000) || (D_004D9EC8[10]->unkB4 & 0x200000)) {
            if (self->motion == 0x7E || self->motion == 0x80 || self->motion == 0x7F || self->motion == 0x88) {
                point.halves = *motion_bone_matrix(draw->motion, D_005244E0);
                point.row[3] = mat_apply(&point, D_004D9E40[D_00535C38->mode]);
                if (!(D_004D9EC8[0]->body->flags & 4)) {
                    self->unk370.v = point.row[3];
                    D_004D9EC8[0]->body->flags |= 4;
                }
                self->unk360.v = point.row[3];
            }
        }
        for (i = 0; i < 2; i++) {
            self->trails[i].before.v = self->trails[i].now.v;
            point.halves = *motion_bone_matrix(draw->motion, D_004D9E00[i + 2].v);
            self->trails[i].now.v = point.row[3];
        }
    }
    func_00316070(self, draw);
}
