#include "common.h"
#include "mmi.h"
#include "vu0.h"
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
    s32 unk0[7];
    f32 push;
    s32 unk20[8];
} Side;
typedef struct {
    u8 pad0[0x3714];
    Side sides[2];
} Game;

s128 sound_play(s32);
f32 func_002D88B0(void);
s32 func_002E9F38(s32, Player *, Motion *, Body *);
void func_002EA278(Player *, Action *);
void func_002EA358(Body *);
void func_002EA360(Player *, Body *);
void func_002EA3B0(Body *);
void func_00318388(s32);
void func_003183D0(Runner *, s32, s32);
f32 func_00318890(Player *, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);
f32 angle_wrap_turn(f32);
f32 func_00336338(s32);

extern Pad D_003E01C0[];
extern Runner *D_004D9EC8[];
extern Match *D_00535A80;
extern Game *D_00535C38;
extern f32 D_005366F8;

s32 func_002E23E0(Player *player, Body *body, Motion *motion, Action *action) {
    f32 total, push, turn, aim, factor, power;
    s32 side, hit, i, at, held;

    total = 0.0f;
    side = action->pad;
    if (D_00535A80->unkC0 != 0 || func_0031EE88() != 0) {
        func_002EA278(player, action);
        return 0;
    }
    switch (action->state) {
    case 0:
        body->unk13C = 1;
        body->unk144[0] = 1;
        body->unk150[0] = 0;
        body->unk130 = 0.0f;
        body->unk138 = player->stats->unk4;
        D_005366F8 = 0.0f;
        motion->unk10 |= 0x10;
        body->flags &= ~0x4000;
        player->unk38 &= 0x1FFFFFFF;
        player->flags &= 0xFFF8FFFD;
        body->flags &= ~0xE;
        if (action->pad < 2) {
            D_00535C38->sides[side].push = 0.0f;
        }
        D_004D9EC8[0]->player.ball->unk88 &= ~0x80;
        sound_play(0x2833);
        func_002EA358(body);
        action->state = 1;
    case 1:
        func_002EA360(player, body);
        func_002EA3B0(body);
        player->flags = (player->flags & 0xFFFEFFFD) | 0xC;
        hit = 0;
        if (action->pad < 2 || (player->flags & 0x2000)) {
            if (action->pad < 2) {
                side = action->pad;
            } else {
                side = D_004D9EC8[0]->player.ball->unk74 != 5;
            }
            if (D_003E01C0[side].now & 0x400) {
                body->unk138 = player->stats->unkC;
                D_004D9EC8[0]->player.ball->unk88 |= 0x40;
            }
            push = D_003E01C0[side].push;
            if (push != 0.0f) {
                if (D_00535C38->sides[side].push < push) {
                    turn = func_002D88B0();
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
        } else {
            body->unk134 = func_0031B9D8(-2, player->number);
            D_005366F8 += (1.0f - D_005366F8) * 0.15000004f;
            total = 0.0f;
            held = body->unk13C;
            for (i = 0; i < held; i++) {
                total += D_005366F8;
            }
            if ((s32) action->pad >= -9 && (s32) action->pad <= -7) {
                body->unk138 = player->stats->unkC;
                D_004D9EC8[0]->player.ball->unk88 |= 0x40;
            }
            switch ((s32) action->pad) {
            case -8:
            case -5:
                if (body->unk13C > D_004D9EC8[0]->player.ball->unk50 * 3.0f * 0.25f) {
                    body->unk13C = D_004D9EC8[0]->player.ball->unk50 + 1.0f;
                }
                break;
            case -9:
            case -6:
                if (body->unk13C > D_004D9EC8[0]->player.ball->unk50 * 0.5f) {
                    body->unk13C = D_004D9EC8[0]->player.ball->unk50 + 1.0f;
                }
                break;
            }
        }
        body->unk130 = total / D_004D9EC8[0]->player.ball->unk50;
        factor = func_00318890(player, 1);
        held = body->unk13C;
        power = total / held * 2.0f * player->stats->unk0;
        power *= factor;
        body->unk110 = power;
        body->unk110 = power < 1.5f ? 1.5f : power;
        if (hit) {
            if (func_002E9F38(side, player, motion, body) != 0) {
                motion->unk10 &= ~0x10;
                body->flags &= ~1;
                func_00318388(10);
                func_003183D0(D_004D9EC8[player->number], 3, 15);
                D_004D9EC8[0]->player.ball->unk54 = player->stats->unk68;
                D_004D9EC8[0]->player.ball->unk58 = 0.0f;
                player->flags &= ~0x2000;
                player->flags &= 0xFDFFFFFF;
                player->flags &= ~0xC;
                body->unk150[0] = 0;
                body->unk144[0] = 0;
                body->flags &= ~7;
                D_004D9EC8[0]->player.ball->unk88 |= 1;
                func_002EA278(player, action);
                return 0;
            }
        } else if (body->unk13C > D_004D9EC8[0]->player.ball->unk50 * 3.0f * 0.25f) {
            body->unk150[0] = 1;
        }
        D_004D9EC8[0]->player.ball->unk88 &= ~1;
        if (body->unk13C > D_004D9EC8[0]->player.ball->unk50) {
            aim = angle_wrap_turn(body->unk134 - player->angle);
            if (aim < 3.1415926f) {
                if (aim <= 0.78539813f) {
                    body->unk110 *= player->stats->unk6C * 0.01f;
                    if (body->unk110 > 1.8f) {
                        sound_play(0x2839);
                    }
                } else if (0.78539813f < aim && aim <= 2.3561943f) {
                    if (player->stats->unk68 != 0) {
                        body->unk110 *= player->stats->unk74 * 0.01f;
                    } else {
                        body->unk110 *= player->stats->unk70 * 0.01f;
                    }
                } else {
                    body->unk110 *= player->stats->unk78 * 0.01f;
                }
            } else {
                if (5.4977866f <= aim) {
                    body->unk110 *= player->stats->unk6C * 0.01f;
                    if (body->unk110 > 1.8f) {
                        sound_play(0x2839);
                    }
                } else if (3.9269906f <= aim && aim < 5.4977866f) {
                    if (player->stats->unk68 != 0) {
                        body->unk110 *= player->stats->unk70 * 0.01f;
                    } else {
                        body->unk110 *= player->stats->unk74 * 0.01f;
                    }
                } else {
                    body->unk110 *= player->stats->unk78 * 0.01f;
                }
            }
            motion->unk10 &= ~0x10;
            body->flags |= 1;
            func_00318388(10);
            func_003183D0(D_004D9EC8[player->number], 3, 15);
            D_004D9EC8[0]->player.ball->unk54 = player->stats->unk68;
            D_004D9EC8[0]->player.ball->unk58 = 0.0f;
            action->state = 2;
        } else {
            body->unk13C++;
            if (body->unk13C > D_004D9EC8[0]->player.ball->unk50) {
                D_004D9EC8[0]->player.ball->unk88 |= 0x80;
            }
        }
        break;
    case 2:
        func_002EA360(player, body);
        func_002EA3B0(body);
        motion->unk10 |= 0x20;
        body->flags &= ~0x4000;
        player->flags |= 0xC;
        action->state = 3;
        break;
    case 3:
        func_002EA360(player, body);
        func_002EA3B0(body);
        if (motion->frame == motion->last) {
            player->flags &= ~0x2000;
            player->flags &= 0xFDFFFFFF;
            player->flags &= ~0xC;
            body->flags &= ~7;
            func_002EA278(player, action);
        }
        break;
    }
    return 0;
}
