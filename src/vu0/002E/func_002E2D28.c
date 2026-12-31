#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    f32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C;
    u8 pad20[0x28];
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58;
    u8 pad5C[0xC];
    s32 unk68;
    f32 unk6C, unk70, unk74, unk78;
} Stats;
typedef struct {
    u8 pad0[0x50];
    f32 unk50;
    s32 unk54;
    f32 unk58;
    s32 unk5C, unk60;
    u8 pad64[0x10];
    s32 unk74, unk78, unk7C, unk80, unk84, unk88;
} Ball;
typedef struct {
    Stats *stats;
    Ball *ball;
    s32 side;
    s32 unkC, unk10;
    f32 angle;
    f32 unk18, unk1C, unk20, unk24, unk28, unk2C;
    s32 unk30;
    s32 flags, unk38, unk3C;
    s32 kind, number;
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58[17];
} Player;
typedef struct {
    VecUnion unk0[6];
    VecUnion way, move, pos, unk90, unkA0, unkB0;
    f32 unkC0, unkC4, unkC8, unkCC, unkD0, unkD4;
    s32 flags;
    f32 unkDC;
    VecUnion unkE0[3];
    f32 unk110, unk114, unk118, unk11C;
    VecUnion unk120;
    f32 unk130, unk134, unk138;
    s32 unk13C;
    f32 unk140;
    s32 unk144[3];
    s32 unk150[4];
    VecUnion unk160[4];
    VecUnion unk1A0;
    f32 unk1B0[2], unk1B8, unk1BC;
    VecUnion unk1C0[24];
} Body;
typedef struct {
    s32 unk0[2];
    s32 unk8, unkC, unk10, unk14;
    s32 unk18, unk1C;
    f32 unk20, frame, unk28, last;
    s32 unk30[20];
} Motion;
typedef struct {
    f32 unk0[8];
    void *step;
    s32 number;
    s32 unk28, unk2C, unk30, state;
    s32 unk38[3];
    s32 unk44, unk48;
    u32 pad;
} Action;
typedef struct {
    Motion motion;
    Player player;
    s32 unk11C;
    Body body;
    Action action;
} Runner;
typedef struct {
    u8 pad0[0xC0];
    s32 unkC0;
} Match;

f32 func_001A2C40(f32); /* the cosine */
f32 func_001A2D50(f32); /* the arc tangent */
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, VecUnion *, s32, s32, s128);
f32 func_002D88B0(void);
void func_002EA278(Player *, Action *);
void func_002EA358(Body *);
void func_002EA360(Player *, Body *);
void func_002EA3B0(Body *);
void func_00318410(Runner *);
void func_00318468(Runner *, s32);
void func_00318620(Player *, Body *, s32);
f32 func_00318890(Player *, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);
f32 func_00336210(f32);
f32 func_00336338(s32);

extern Runner *D_004D9EC8[];
extern VecUnion D_00521670;
extern Match *D_00535A80;

static inline s128 way_of(f32 angle) {
    return vec_set(-func_001A2C40(angle - 1.5707963f), 0.0f, func_001A2C40(angle), 1.0f);
}

/* turns the player to the way of the body and sets speed and braking */
static inline void face_way(Player *player, Body *body) {
    f32 x = body->way.f[0], z = body->way.f[2], angle;

    if (x == 0.0f) {
        angle = -1.5707963f;
        if (!(z < 0.0f)) {
            angle = 1.5707963f;
        }
    } else {
        angle = func_001A2D50(z / x);
        if (x < 0.0f) {
            if (z < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    player->angle = func_00336210(angle - 1.5707963f);
    player->unk48 = body->unkC0 + player->stats->unk14;
    if (player->unk48 < 0.8f) {
        player->unk48 = 0.8f;
    }
    player->unk4C = -player->unk48 * 0.05f;
}

s32 func_002E2D28(Player *player, Body *body, Motion *motion, Action *action) {
    f32 base, wish, turn, speed;
    s32 pad;

    if (D_00535A80->unkC0 != 0 || func_0031EE88() != 0) {
        func_002EA278(player, action);
        return 0;
    }
    switch (action->state) {
    case 0:
        action->unk44 = 1;
        action->state = 1;
        player->unk38 &= 0x1FFFFFFF;
        player->flags &= 0xFFF9FFFF;
        body->flags &= ~0xE;
        func_002EA358(body);
        break;
    case 1:
        pad = action->pad;
        if ((u32) pad < 2) {
            base = func_0031B9D8(-1, player->number);
            wish = func_002D88B0();
            wish = func_00336210(wish + func_00336338(pad));
            turn = func_00336210(base - wish);
            if (turn < 0.78539813f || 5.4977866f <= turn) {
                body->way.v = way_of(base);
            } else {
                body->way.v = way_of(wish);
            }
            body->unk120.v = body->way.v;
            face_way(player, body);
        } else {
            base = func_0031B9D8(-2, player->number);
            body->unk120.v = body->way.v = way_of(base);
            face_way(player, body);
        }
        func_00318468(D_004D9EC8[player->number], 10000);
        motion->unk8 |= 2;
        motion->unk10 |= 1;
        body->unkC4 = 0.0f;
        func_002816E0(func_00281290(D_00521670.v, 0), &body->pos, 0, 0, 0);
        func_001B79C0(0x42);
        func_002EA360(player, body);
        func_002EA3B0(body);
        action->state = 2;
    case 2:
        speed = player->unk48 + player->unk4C * body->unkC4;
        player->flags |= 0xC;
        speed *= func_00318890(player, 4);
        if (speed < 0.0f) {
            speed = 0.0f;
        }
        body->move.v = vec_add(body->move.v, vec_mul(body->way.v, vec_set(speed, 0.0f, speed, 1.0f)));
        body->unkC0 = vec_x(vec_length(body->move.v));
        body->unkC4 += 1.0f;
        if (motion->unk18 == 1 && motion->frame == motion->last && speed <= 0.0f) {
            motion->unk8 &= ~2;
            action->state = 3;
        }
        func_002EA360(player, body);
        func_002EA3B0(body);
        break;
    case 3:
        func_002EA360(player, body);
        func_002EA3B0(body);
        if (motion->unk18 == 0) {
            body->flags &= ~8;
            motion->unk10 &= ~1;
            player->flags &= ~0xC;
            player->flags &= 0xFBFFFFFF;
            func_00318410(D_004D9EC8[player->number]);
            player->unk38 &= ~0x10;
            func_002EA278(player, action);
            func_00318620(player, body, 2);
        }
        break;
    }
    return 0;
}
