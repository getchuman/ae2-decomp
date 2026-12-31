#include "common.h"
#include "mmi.h"
#include "version.h"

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
    s32 now;
    s32 unk4[27];
    f32 push;
    s32 unk74[7];
} Pad;
typedef struct {
    Pad pads[FRAMES(600)];
    s32 at;
    s32 unk15184[387];
} History;
typedef struct {
    u8 pad0[0xC0];
    s32 unkC0;
    u8 padC4[0x2C];
    History history[2];
} Match;
typedef struct {
    s32 unk0[6];
    s32 choice;
    f32 push;
    s32 unk20[8];
} Side;
typedef struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad44[0x36D0];
    Side sides[2];
} Game;

f32 func_002D88B0(void);
void func_002E7A68(Player *, Body *);
s32 func_002E7AB8(Player *, Body *);
f32 func_002E9B00(Runner *, s32);
s32 func_002E9F38(s32, Player *, Motion *, Body *);
void func_002EA278(Player *, Action *);
void func_002EA358(Body *);
void func_002EA360(Player *, Body *);
void func_002EA3B0(Body *);
void func_002F9548(void);
s32 func_002F9B38(s32);
Runner *func_003181C0(s32, s32);
void func_003182B0(s32, s32);
void func_003183D0(Runner *, s32, s32);
f32 func_00318890(Player *, s32);
f32 func_0031B9D8(s32, s32);
f32 angle_wrap_turn(f32);
f32 func_00336338(s32);

extern Pad D_003E01C0[];
extern Runner *D_004D9EC8[];
extern Match *D_00535A80;
extern Game *D_00535C38;

/* A step like func_002E23E0; here the player picks one of four others and throws. */
s32 func_002E7C60(Player *player, Body *body, Motion *motion, Action *action) {
    f32 total, push, factor, power, reach;
    s32 side, hit, who, choice, i, at, held;
    Runner *target;

    total = 0.0f;
    choice = 0;
    side = player->side;
    switch (action->state) {
    case 0:
        body->unk13C = 1;
        body->unk144[0] = 1;
        body->unk150[0] = 0;
        body->unk130 = 0.0f;
        body->unk138 = 0.1f;
        player->flags &= ~0x100000;
        motion->unk10 |= 0x20000;
        player->flags |= 1;
        func_002E7A68(player, body);
        func_003182B0(-1, 100000);
        func_003183D0(D_004D9EC8[player->number], 3, 10);
        if (func_002F9B38(side) == 0) {
            D_00535C38->sides[side].push = 0.0f;
        }
        func_002EA358(body);
        body->unk144[0] = 0;
        action->state = 1;
    case 1:
        func_002EA360(player, body);
        func_002EA3B0(body);
        player->flags |= 1;
        hit = 0;
        who = func_002F9B38(side) != 0 ? -1 : 0;
        if (who >= 0) {
            if (D_00535A80->history[side].unk15184[3] == 1) {
                player->flags |= 0x80;
                body->unk144[0] = 1;
            }
            if (player->flags & 0x80) {
                push = D_003E01C0[side].push;
                if (push != 0.0f) {
                    if (D_00535C38->sides[side].push < push) {
                        f32 turn = func_002D88B0();
                        body->unk134 = angle_wrap_turn(turn + func_00336338(side));
                    }
                    D_00535C38->sides[side].push = push;
                } else if (push < 0.0625f) {
                    if (body->unk13C <= D_004D9EC8[0]->player.ball->unk50 * 3.0f * 0.25f) {
                        hit = 1;
                    }
                    body->unk13C = D_004D9EC8[0]->player.ball->unk50 + 1.0f;
                }
                at = D_00535A80->history[side].at != 0 ? D_00535A80->history[side].at - 1 : FRAMES(599);
                for (i = 0; i < D_004D9EC8[0]->player.ball->unk50; i++) {
                    Pad *pad = &D_00535A80->history[side].pads[at];

                    total += pad->push;
                    at = at != 0 ? at - 1 : FRAMES(599);
                }
                body->unk130 = total / D_004D9EC8[0]->player.ball->unk50;
                factor = func_00318890(player, 1);
                held = body->unk13C;
                power = total / held * 2.0f * player->stats->unk0;
                power *= factor;
                body->unk110 = power;
                if (body->unk110 < 1.5f) {
                    body->unk110 = 1.5f;
                }
                if (held > D_004D9EC8[0]->player.ball->unk50) {
                    choice = 5;
                } else {
                    body->unk13C++;
                }
                if (hit && func_002E9F38(side, player, motion, body) != 0) {
                    if (body->flags & 0x200000) {
                        choice = 1;
                    } else if (body->flags & 0x400000) {
                        choice = 2;
                    } else if (body->flags & 0x800000) {
                        choice = 3;
                    } else if (body->flags & 0x1000000) {
                        choice = 4;
                    }
                }
            } else {
                if (D_003E01C0[side].now & 0x1000) {
                    choice = 1;
                } else if (D_003E01C0[side].now & 0x8000) {
                    choice = 2;
                } else if (D_003E01C0[side].now & 0x4000) {
                    choice = 3;
                } else if (D_003E01C0[side].now & 0x2000) {
                    choice = 4;
                }
            }
        } else {
            choice = func_002E7AB8(player, body);
        }
        if (choice == 0) {
            return 0;
        }
        if (choice != 5) {
            if (who == 0) {
                D_00535C38->sides[side].choice = choice;
            }
            body->unk144[0] = 0;
            body->unk150[0] = 0;
            D_004D9EC8[0]->player.ball->unk88 |= 1;
            target = func_003181C0(side, choice);
            D_004D9EC8[0]->player.ball->unk54 = -1;
            body->unk134 = angle_wrap_turn(func_0031B9D8(0, target->player.number) + 3.1415926f);
            reach = func_002E9B00(target, player->number);
            reach *= func_00318890(player, 2);
            body->unk110 = reach;
            body->unk110 = reach < 1.0f ? 1.0f : reach;
        }
        body->unk138 = 0.5f;
        if (who >= 0) {
            if (D_003E01C0[side].now & 0x400) {
                body->unk138 = 1.2f;
                D_004D9EC8[0]->player.ball->unk88 |= 0x40;
            }
        } else if (D_00535C38->unk40 == 2) {
            body->unk138 = 1.2f;
        }
        action->state = 2;
        motion->frame = 0.0f;
        motion->unk8 &= ~1;
        motion->unk10 = (motion->unk10 & ~0x20000) | 0x40000;
        body->unkC4 = 0.0f;
    case 2:
        func_003182B0(-1, 100000);
        D_004D9EC8[0]->player.ball->unk88 |= 0x40;
        if (!(player->flags & 0x100) && motion->frame >= 41.0f) {
            player->flags |= 0x140;
            player->flags &= ~3;
            player->flags &= ~0x200000;
            D_004D9EC8[0]->player.ball->unk88 &= ~4;
            func_003183D0(D_004D9EC8[player->number], 3, 10);
        }
        if (motion->frame == motion->last) {
            player->flags &= ~0xC;
            motion->unk10 &= ~0x40000;
            player->flags &= ~0x1A0;
            func_002EA278(player, action);
            func_003182B0(side, 10);
            func_003182B0(side ^ 1, 30);
            func_003183D0(D_004D9EC8[player->number], 3, 30);
            if (D_00535A80->unkC0 == 0) {
                func_002F9548();
            }
        }
        break;
    }
    return 0;
}
