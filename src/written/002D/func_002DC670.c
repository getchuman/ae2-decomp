#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x44];
    f32 unk44, unk48, unk4C;
    u8 unk50[4];
    s32 unk54;
    u8 unk58[4];
    f32 unk5C, unk60;
    u8 unk64[0x18];
    s32 unk7C;
    u8 unk80[8];
    s32 flags;
    u8 unk8C[0x5C];
    s32 unkE8;
} Body;
typedef struct {
    u8 unk0[0x84];
    Body *body;
    u8 unk88[0x10];
    f32 unk98;
    u8 unk9C[0x10];
    f32 radius;
    u8 unkB0[8];
    s32 flags;
    u8 unkBC[0xC4];
    s128 ahead;
    s128 speed;
    VecUnion pos;
    s128 goal;
    u8 unk1C0[0x20];
    f32 length;
    f32 unk1E4;
} Ball;
typedef struct {
    u8 unk0[0x34];
    s32 unk34;
    u8 unk38[8];
    s32 unk40;
} Stage;

s128 func_001C9B90(s128, s128, s128);
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s32);
s32 func_00281290(s128, s128);
void func_002DE148(Ball *, s32, s32, s128 *, s128 *);
void func_002F9FF0(s32);

extern Ball *D_004D9EC8[];
extern s128 D_005209F0[];
extern s128 D_00520A00[];
extern Stage *D_00535C38;

/* Looks for a hit on the way of the ball in ten steps, and lets it bounce. */
void func_002DC670(Ball *ball) {
    VecUnion way, from, to;
    VecUnion length;
    VecUnion size;
    s128 hit;
    s128 normal;
    s32 i;

    for (i = 0; i < 10; i++) {
        func_002DE148(ball, i, 10, &from.v, &to.v);
        if (func_001D38E8(from.v, to.v, &hit, &normal, 0x9200, 0) == 2) {
            f32 limit;

            ball->body->unk54 = -1;
            ball->body->unk7C = 0;
            ball->body->unkE8 = 0;
            limit = ball->radius + 0.05f;
            if (D_00535C38->unk40 == 4) {
                limit = ball->radius + 0.1f;
            }
            if (limit < ball->pos.f[1] && D_00535C38->unk34 < 0) {
                func_00281290(D_005209F0[0], ball->pos.v);
                if (ball->length >= 2.0f) {
                    func_00281290(D_00520A00[0], ball->pos.v);
                }
                func_002F9FF0(3);
            }
            if (ball->flags & 0x80) {
                ball->length = 0.0f;
            }
            ball->body->unk5C = ball->length * ball->body->unk44 * 0.01f;
            ball->unk98 = ball->unk98 - (ball->body->unk48 + ball->body->unk4C * ball->body->unk60 * 0.01f);
            if (ball->unk98 < 0.0f) {
                ball->unk98 = 0.0f;
            }
            ball->body->unk60 = 0.0f;
            way.v = vec_scale(normal, ball->radius);
            to.v = vec_add(hit, way.v);
            ball->speed = vec_sub(to.v, ball->pos.v);
            length.v = vec_length(ball->speed);
            ball->length = length.f[0];
            ball->goal = vec_add(ball->pos.v, ball->speed);
            way.v = vec_add(hit, normal);
            way.v = func_001C9B90(hit, way.v, from.v);
            way.v = vec_add(way.v, vec_sub(way.v, from.v));
            way.v = vec_sub(way.v, hit);
            size.v = vec_length(way.v);
            if (size.f[0] != 0.0f) {
                ball->ahead = vec_normalize(way.v);
            }
            ball->unk1E4 = 0.0f;
            D_004D9EC8[0]->body->flags &= ~0x10;
            return;
        }
    }
}
