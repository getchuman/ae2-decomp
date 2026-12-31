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

typedef struct {
    s32 now;
    s32 unk4[35];
} Pad;

f32 func_001A2C40(f32); /* the cosine */
f32 func_001A2D50(f32); /* the arc tangent */
s128 func_001B79C0(s32);
f32 func_002D88B0(void);
void func_002EA278(Player *, Action *);
void func_002E3780(Player *, Body *, Motion *, Action *, f32, f32, f32);
void func_003183D0(Runner *, s32, s32);
void func_00318410(Runner *);
void func_00318468(Runner *, s32);
void func_003184C0(Runner *, s32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);
f32 func_00336210(f32);
f32 func_00336338(s32);

extern Pad D_003E01C0[];
extern Runner *D_004D9EC8[];
extern Match *D_00535A80;

static inline s128 way_of(f32 angle) {
    return vec_set(-func_001A2C40(angle - 1.5707963f), 0.0f, func_001A2C40(angle), 1.0f);
}

s32 func_002E3A78(Player *player, Body *body, Motion *motion, Action *action) {
    f32 to, wish, turn, speed, rise, over, angle;
    s32 pad, side;

    if (D_00535A80->unkC0 != 0 || func_0031EE88() != 0) {
        body->flags &= ~0xE;
        func_002EA278(player, action);
        return 0;
    }
    switch (action->state) {
    case 0:
        D_004D9EC8[0]->player.ball->unk88 &= ~0x20;
        pad = action->pad;
        if ((u32) pad < 2) {
            to = func_002D88B0();
            wish = func_00336210(to + func_00336338(pad));
            if (D_003E01C0[pad].now & 0x400) {
                D_004D9EC8[0]->player.ball->unk88 |= 0x60;
            }
        } else {
            wish = func_0031B9D8(-2, player->number);
        }
        to = func_0031B9D8(0, player->number);
        turn = func_00336210(to - wish);
        player->unk54 = 0.0f;
        player->unk50 = 0.0f;
        player->unk48 = 0.0f;
        player->unk4C = 0.0f;
        body->unk140 = player->stats->unk68;
        func_003183D0(D_004D9EC8[player->number], 3, 10000);
        func_00318468(D_004D9EC8[player->number], 10000);
        player->unk38 &= 0x1FFFFFFF;
        if (D_004D9EC8[0]->body.pos.f[1] < 5.9999998f) {
            if (func_0031B928(0, player->number) < 19.999999f) {
                if (turn < 0.78539813f || 5.4977866f <= turn) {
                    if (turn < 0.78539813f) {
                        player->stats->unk68 = 1;
                        side = 0x20;
                    } else {
                        player->stats->unk68 = 0;
                        side = 0x10;
                    }
                    motion->unk8 |= side;
                } else if (0.78539813f <= turn && turn < 2.3561943f) {
                    player->stats->unk68 = 1;
                    motion->unk8 |= 8;
                } else if (2.3561943f <= turn && turn < 3.9269906f) {
                    motion->unk8 |= 0x40;
                } else if (3.9269906f <= turn && turn < 5.4977866f) {
                    player->stats->unk68 = 0;
                    motion->unk8 |= 4;
                }
            } else {
                motion->unk8 |= 2;
                player->unk38 &= ~0x10;
                func_003184C0(D_004D9EC8[player->number], 0x19);
                motion->unk8 |= 0x200;
                if (turn < 0.78539813f || 5.4977866f <= turn) {
                    body->way.v = way_of(to);
                } else {
                    body->way.v = way_of(wish);
                }
                {
                f32 x = body->way.f[0], z = body->way.f[2];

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
                body->unk1A0.v = body->way.v;
                player->unk48 = body->unkC0 + 0.5f;
                if (player->unk48 < 0.8f) {
                    player->unk48 = 0.8f;
                }
                player->unk4C = -player->unk48 * 0.02f;
                }
            }
        } else if (D_004D9EC8[0]->body.pos.f[1] < 19.999999f) {
            func_002E3780(player, body, motion, action, to, wish, turn);
        } else {
            body->unk1B8 = 0.0f;
            func_001B79C0(0xB1);
            motion->unk8 |= 2;
            player->unk38 &= ~0x10;
            func_003184C0(D_004D9EC8[player->number], 0x14);
            body->unk1A0.v = body->way.v;
            body->way.v = way_of(wish);
            if (turn < 0.78539813f || 5.4977866f <= turn) {
                motion->unk8 |= 0x20000;
            } else if (0.78539813f <= turn && turn < 2.3561943f) {
                motion->unk8 |= 0x8000;
            } else if (2.3561943f <= turn && turn < 3.9269906f) {
                motion->unk8 |= 0x40000;
            } else if (3.9269906f <= turn && turn < 5.4977866f) {
                motion->unk8 |= 0x10000;
            }
            player->unk50 = player->stats->unk18;
            player->unk54 = player->unk28;
            body->unk1A0.v = body->way.v;
        }
        body->unk120.v = way_of(wish);
        action->state = 1;
        body->unkC4 = 0.0f;
        motion->unk10 |= 4;
        player->flags &= 0xFFF9FFFF;
    case 1:
        rise = 0.0f;
        over = 0.0f;
        speed = player->unk48 + player->unk4C * body->unkC4;
        player->flags |= 0xC;
        if (speed < 0.0f) {
            speed = 0.0f;
        }
        if (motion->unk18 != 0) {
            if (motion->unk18 == 1 && motion->frame == motion->last) {
                motion->unk8 &= ~2;
            }
            if (motion->unk18 == 2) {
                motion->unk8 |= 2;
                rise = player->unk50 - player->unk54 * body->unk1B8 * 0.5f;
                body->unk1B8 += 1.0f;
                if (body->pos.f[1] <= 0.0f && motion->frame == motion->last) {
                    motion->unk8 &= ~2;
                }
            }
            if (motion->unk18 == 3 && motion->frame == motion->last) {
                over = 1.0f;
            }
        } else {
            if (motion->frame == motion->last && speed <= 0.0f) {
                over = 1.0f;
            }
        }
        {
            VecUnion step, way;

            way.v = vec_set(speed, 0.0f, speed, 1.0f);
            step.v = vec_mul(body->way.v, way.v);
            step.f[1] = rise;
            body->move.v = vec_add(body->move.v, step.v);
            body->unkC0 = vec_x(vec_length(body->move.v));
        }
        if (body->pos.f[1] < 0.0f) {
            body->pos.f[1] = 0.0f;
        }
        if (over != 0.0f) {
            player->stats->unk68 = body->unk140;
            motion->unk8 &= ~2;
            motion->unk10 &= ~4;
            player->flags &= ~0xC;
            player->flags &= 0xFFF9FFFF;
            func_00318410(D_004D9EC8[player->number]);
            player->unk38 &= ~0x30;
            body->flags &= ~8;
            player->flags &= 0xEFFFFFFF;
            func_002EA278(player, action);
        }
        body->unkC4 += 1.0f;
        break;
    }
    return 0;
}
