#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[8];
    s32 side;
    u8 padC[0x28];
    s32 flags;
    s32 unk38;
    u8 pad3C[4];
    s32 unk40;
    s32 number;
    u8 pad48[0x10];
    f32 push;
    u8 pad5C[0x24];
    s32 unk80;
} Player;
typedef struct {
    u8 pad0[0x60];
    VecUnion way, speed, pos;
    u8 pad90[0x20];
    VecUnion unkB0;
    u8 padC0[0xC];
    f32 time;
    u8 padD0[8];
    s32 unkD8;
} Body;
typedef struct {
    u8 pad0[8];
    s32 unk8, unkC, unk10;
} Orders;
typedef struct {
    u8 pad0[0x10];
    VecUnion goal;
    u8 pad20[0x14];
    s32 step;
    s32 place;
} Plan;
typedef struct {
    u8 pad0[0x70];
    s32 unk70, unk74;
    u8 pad78[0x10];
    s32 unk88;
} Ball;
typedef struct {
    u8 pad0[0x84];
    Ball *ball;
    u8 pad88[0x2C];
    s32 unkB4;
    u8 padB8[0x140];
    s32 unk1F8;
    u8 pad1FC[0x34];
    f32 unk230;
} Actor;
typedef struct {
    u8 pad0[0x2C];
    s32 kind, last;
} Game;
typedef struct {
    s32 flag, unk4;
} Choice;

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
f32 float_cos(f32);
s32 func_002E65B0(s32);
void func_002E8D28(s32, void *);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
s32 func_00317FB0(void);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0032CC68(s32);
s32 func_0032CCB8(s32);
s128 func_0032CD48(int);

extern s32 D_004D63D0[][3];
TABLE_IN_THIS_FILE(D_004D63D0, 0x30);
extern Choice D_004D6400[], D_004D6440[], D_004D6480[], D_004D64B0[], D_004D64C0[];
extern Actor *D_004D9EC8[];
extern VecUnion D_005216E0, D_005216F0;
extern Game *D_00535C38;

/* The two numbers of a choice are reached from two addresses: in the game each has its own addition. */
static inline void choose(Orders *orders, Choice *list, s32 n) {
    s32 *second = &list->unk4;

    orders->unkC |= list[n].flag;
    if (second[n * 2] == 0) {
        orders->unk8 |= 2;
    }
}

/* The same, and what was chosen is kept for the next time. */
static inline void choose_and_keep(Orders *orders, Choice *list, s32 *picks) {
    choose(orders, list, picks[0]);
    if (list[picks[0]].flag == 0x200) {
        D_00535C38->last = 1;
        orders->unk10 |= 0x1000;
    }
    if (list[picks[0]].flag == 0x100) {
        D_00535C38->last = 2;
        orders->unk10 |= 0x2000;
    }
    if (list[picks[0]].flag == 0x40) {
        orders->unk10 |= 0x400;
    }
    if (list[picks[0]].flag == 0x80) {
        orders->unk10 |= 0x800;
    }
}

static inline void choose_again(Orders *orders) {
    if (D_00535C38->last == 1) {
        orders->unkC |= 0x200;
        orders->unk10 |= 0x1000;
    }
    if (D_00535C38->last == 2) {
        orders->unkC |= 0x100;
        orders->unk10 |= 0x2000;
    }
}

static inline void choose_hit(Player *player, Orders *orders, s32 number, s32 *picks) {
    Choice *list;

    if (number == player->number) {
        if (D_00535C38->last != 0) {
            choose_again(orders);
        } else {
            list = D_004D6400;
            choose_and_keep(orders, list, picks);
        }
    } else {
        if (D_00535C38->last != 0) {
            choose_again(orders);
        } else {
            list = D_004D6440;
            choose_and_keep(orders, list, picks);
        }
    }
}

/* How the computer plays one kind of stroke: first it chooses at random what to do and where to, then it runs there. */
s32 func_002E5BD0(Player *player, Body *body, Orders *orders, Plan *plan) {
    s32 side = player->side;
    s32 step = plan->step;

    switch (step) {
    case 0: {
        s32 picks[8]; /* only four are used, but the stack has room for eight */
        s32 number;

        player->flags &= ~0x10000;
        orders->unk8 &= ~1;
        orders->unk8 &= ~2;
        player->flags &= 0x89CDE0AC;
        body->unkD8 &= ~0xE;
        if (D_004D9EC8[0]->ball->unk88 & 4) {
            Actor *actor = (Actor *) func_00317FB0();

            if (actor != 0) {
                actor->unk1F8 |= 1;
                actor->unkB4 |= 1;
                actor->unk230 = 0.7f;
                D_004D9EC8[0]->ball->unk88 = (D_004D9EC8[0]->ball->unk88 | 0xA) & ~4;
            }
        }
        player->flags &= ~0x20;
        orders->unk10 |= 0x200;
        picks[0] = (s32) (random_unit() * 8.0f);
        picks[1] = (s32) (random_unit() * 6.0f);
        picks[2] = (s32) (random_unit() * 2.0f);
        picks[3] = (s32) (random_unit() * 3.0f);
        number = D_004D9EC8[0]->ball->unk74;
        if (number == 5 || number == 10) {
            number = D_004D9EC8[0]->ball->unk70;
        }
        switch (D_00535C38->kind) {
        case 1:
            if (side == 0) {
                choose_hit(player, orders, number, picks);
            } else {
                Choice *list = D_004D6480;

                choose(orders, list, picks[1]);
            }
            break;
        case 2:
            if (side != 0) {
                choose_hit(player, orders, number, picks);
            } else {
                Choice *list = D_004D6480;

                choose(orders, list, picks[1]);
            }
            break;
        case 3:
            if (side == 0) {
                Choice *list = D_004D64C0;

                choose(orders, list, picks[3]);
            } else {
                Choice *list = D_004D6480;

                choose(orders, list, picks[1]);
            }
            break;
        case 4:
            if (side != 0) {
                Choice *list = D_004D64C0;

                choose(orders, list, picks[3]);
            } else {
                Choice *list = D_004D6480;

                choose(orders, list, picks[1]);
            }
            break;
        case 5:
            if (number == player->number) {
                Choice *list = D_004D64B0;

                choose(orders, list, picks[2]);
            } else if (side != 0) {
                Choice *list = D_004D6440;

                choose(orders, list, picks[0]);
            } else {
                Choice *list = D_004D6480;

                choose(orders, list, picks[1]);
            }
            break;
        case 6:
            if (number == player->number) {
                Choice *list = D_004D64B0;

                choose(orders, list, picks[2]);
            } else if (side == 0) {
                Choice *list = D_004D6440;

                choose(orders, list, picks[0]);
            } else {
                Choice *list = D_004D6480;

                choose(orders, list, picks[1]);
            }
            break;
        }
        if (orders->unk10 & 0x3000) {
            plan->goal.v = body->pos.v;
            if (side == 0) {
                plan->goal.f[0] = body->pos.f[0] + 250.00000000f;
                if (plan->goal.f[0] > 150.00000000f) {
                    plan->goal.f[0] = 150.00000000f;
                }
            } else {
                plan->goal.f[0] = body->pos.f[0] - 250.00000000f;
                if (plan->goal.f[0] < -150.00000000f) {
                    plan->goal.f[0] = -150.00000000f;
                }
            }
        }
        if (orders->unk10 & 0xC00) {
            s32 column = func_0032CC68(plan->place);
            s32 row = func_0032CCB8(plan->place);
            s32 n = (s32) (random_unit() * 3.0f);

            if (column < 2 || column > 7) {
                n = 0;
            }
            plan->goal.v = func_0032CD48(D_004D63D0[column / 5 + row / 3 * 2][n]);
        }
        func_002EA358((s32) body);
        plan->step = 1;
        break;
    }
    case 1:
        func_002EA360((s32) player, (s32) body);
        func_002EA3B0((s32) body);
        if (player->unk40 == 5) {
            if (player->unk38 & 0x400) {
                player->unk80 = 1;
            }
            if (func_002E65B0((s32) player) == 0) {
                player->unk80 = 1;
            }
            if (player->unk80 == 0 && player->push != 0.0f) {
                f32 push = player->push - body->time * 0.15f * 0.5f;

                if (push > 0.0f) {
                    body->speed.v = vec_add(body->speed.v, vec_mul(body->unkB0.v, vec_set(push, 0.0f, push, 1.0f)));
                    push = 0.0f; /* matching device: the 0 of the comparison in the variable. */
                    if (body->pos.f[1] <= push && !(D_003B20A0.frame & 1)) {
                        if (random_below(2) != 0) {
                            effect_make(D_005216E0.v, body->pos.v);
                        }
                        effect_make_turned(D_005216F0.v, body->pos.v, (s128) 0, 0.6f);
                    }
                } else {
                    player->push = 0.0f;
                }
            }
            body->time += 1.0f;
        }
        if (orders->unk10 & 0x3C00) {
            player->flags &= ~0x4004;
            if (func_0031B928(-2, player->number) < 1.9999999f) {
                s32 kinds = orders->unk10;

                if (kinds & 0x400) {
                    orders->unk8 |= 2;
                    orders->unkC |= 0x400;
                    orders->unk8 &= ~1;
                }
                if (kinds & 0x800) {
                    orders->unk8 &= ~1;
                    orders->unkC |= 0x10;
                }
                orders->unk10 = kinds & ~0x3C00;
            } else {
                f32 angle = func_0031B9D8(-2, player->number);
                f32 x = -float_cos(angle - 1.5707963f);

                body->way.v = vec_set(x, 0.0f, float_cos(angle), 1.0f);
                func_002E8D28((s32) player, body);
            }
        }
        break;
    }
    return 0;
}
