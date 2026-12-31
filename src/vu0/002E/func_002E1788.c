#include "common.h"
#include "float_minmax.h"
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
    s32 unk7C[7];
    f32 unk98, unk9C;
} Stats;
typedef struct {
    u8 pad0[0x50];
    f32 unk50;
    s32 unk54;
    f32 unk58;
    f32 unk5C, unk60;
    u8 pad64[0x10];
    s32 unk74, unk78, unk7C, unk80, unk84, unk88;
    s32 unk8C[9];
    VecUnion unkB0, unkC0;
    s32 unkD0[4], unkE0, unkE4, unkE8;
    f32 unkEC;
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
    u8 pad0[0x40];
    s32 kind;
    s32 unk44;
    s32 side, unk4C, unk50, state;
    u8 pad58[0x1C4];
    s32 unk21C;
} Game;
typedef struct {
    VecUnion unk0[14];
    VecUnion pos;
    f32 speed, angle, rise, unkFC;
    VecUnion unk100;
} Start;

f32 float_cos(f32); /* the cosine */
s128 sound_play(s32);
void vibration_play(s128, s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, VecUnion *, VecUnion *, s32, s128);
s128 func_002DF1F8(s128, s128);
s32 func_002DF278(s128, s128);
s32 func_002DF718(Runner *, f32, s32);
s32 func_002E64E0(Player *, Body *);
void func_002E85D8(Player *, Body *);
void func_002E86E8(Player *, Body *);
Runner *func_002EA1B8(void);
s32 func_002F9B38(s32);
void func_002F9FF0(s32);
void func_00315028(f32);
s32 func_00317DC0(void);
s32 func_00317E98(void);
void func_003183D0(Runner *, s32, s32);
void func_00318A08(s32);
f32 func_0031B928(s32, s32);
void func_0031C968(s32);
void func_0031C9D8(void);

extern Runner *D_004D9EC8[];
extern VecUnion D_00521600, D_00521610, D_00521620, D_00521630, D_00521640, D_00521650, D_00521660;
extern Match *D_00535A80;
extern Start *D_00535BFC;
extern Game *D_00535C38;

static inline f32 sine_before(f32 angle) {
    return float_cos(angle - 1.5707963f);
}

s32 func_002E1788(Player *player, Body *body, Motion *motion, Action *action) {
    VecUnion place;
    Player ahead;
    Body next;
    s32 i, side, left;
    f32 angle;
    Start *start;
    Runner *by;

    if (body->pos.f[1] > 30.999999f) {
        if (player->ball->unkE0++ > FRAMES(900)) {
            sound_play(0x2835);
            func_0031C968(2);
        }
    } else {
        player->ball->unkE0 = 0;
    }
    switch (action->state) {
    case 0:
        action->state = 1;
    case 1:
        start = &D_00535BFC[D_00535C38->side ^ 1];
        if (func_00317E98() != 0) {
            body->pos.v = start->pos.v;
            body->unk90.v = start->pos.v;
            return 0;
        }
        if (D_00535C38->state == 6) {
            body->unkC4 = 0.0f;
            player->ball->unk5C = 0.0f;
            player->ball->unk60 = 0.0f;
            D_004D9EC8[0]->player.ball->unk88 |= 1;
            body->way.v = vec_set(sine_before(-start->angle), start->rise, float_cos(start->angle), 1.0f);
            player->unk18 = start->speed;
            if (D_00535C38->unk4C & 1) {
                if (D_00535C38->kind != 4) {
                    player->unk18 = float_min(player->unk18, 3.0f);
                } else {
                    player->unk18 = float_min(player->unk18, 2.856f);
                }
            } else {
                if (D_004D9EC8[0]->player.ball->unk88 & 0x40) {
                    D_004D9EC8[0]->player.ball->unk88 &= ~0x40;
                    player->unk18 *= 0.85f;
                }
                if (D_00535C38->kind != 4) {
                    player->unk18 = float_min(player->unk18, 2.07f);
                } else {
                    player->unk18 = float_min(player->unk18, 2.05f);
                }
            }
            D_00535C38->state = 7;
            sound_play(0x2838);
            D_004D9EC8[0]->player.ball->unk78 = 0;
            for (i = 0; i < 10; i++) {
                func_003183D0(D_004D9EC8[i + 1], 2, 30);
            }
        }
        if (D_00535A80->unkC0 == 0) {
            player->ball->unk80++;
        }
        if (D_00535C38->kind == 2 && D_00535C38->unk21C == player->ball->unk80) {
            for (i = 1; i < 11; i++) {
                if (func_0031B928(0, i) < 25.0f) {
                    func_002DF718(D_004D9EC8[i], 0.0f, 2);
                }
            }
            place.v = body->pos.v;
            func_0031C9D8();
            func_00318A08(0);
            body->pos.v = place.v;
            player->unk18 = 1.0f;
            sound_play(0x8A4);
            effect_make_turned(D_00521600.v, body->pos.v, 0, 2.95f);
            body->pos.f[1] += 50.0f;
            body->unk90.v = body->pos.v;
            effect_make_turned(D_00521610.v, body->pos.v, 0, 1.3f);
            player->ball->unk84 = 1;
            player->ball->unk80 = 0;
            return 0;
        }
        if (func_002E64E0(player, body) != 0) {
            return 0;
        }
        left = D_004D9EC8[5]->player.flags & 0x40;
        if (left || (D_004D9EC8[10]->player.flags & 0x40)) {
            body->unkC4 = 0.0f;
            player->ball->unk5C = 0.0f;
            player->ball->unk60 = 0.0f;
            if (left) {
                body->way.v = vec_set(sine_before(-D_004D9EC8[5]->body.unk134), D_004D9EC8[5]->body.unk138, float_cos(D_004D9EC8[5]->body.unk134), 1.0f);
                player->unk18 = D_004D9EC8[5]->body.unk110;
                if (D_004D9EC8[0]->player.ball->unk88 & 0x40) {
                    D_004D9EC8[0]->player.ball->unk88 &= ~0x40;
                    player->unk18 *= 0.97f;
                }
                player->unk18 = float_min(player->unk18, 3.0f);
                D_004D9EC8[5]->player.flags &= ~0x40;
                D_004D9EC8[0]->player.ball->unk78 = D_004D9EC8[5]->player.number;
            }
            if (D_004D9EC8[10]->player.flags & 0x40) {
                body->way.v = vec_set(sine_before(-D_004D9EC8[10]->body.unk134), D_004D9EC8[10]->body.unk138, float_cos(D_004D9EC8[10]->body.unk134), 1.0f);
                player->unk18 = D_004D9EC8[10]->body.unk110;
                if (D_004D9EC8[0]->player.ball->unk88 & 0x40) {
                    D_004D9EC8[0]->player.ball->unk88 &= ~0x40;
                    player->unk18 *= 0.97f;
                }
                player->unk18 = float_min(player->unk18, 3.0f);
                D_004D9EC8[10]->player.flags &= ~0x40;
                D_004D9EC8[0]->player.ball->unk78 = D_004D9EC8[10]->player.number;
            }
        }
        by = func_002EA1B8();
        if (by != 0) {
            side = by->player.side;
            by->player.stats->unk98 = 0.0f;
            by->player.stats->unk9C = 0.0f;
            player->ball->unkE4 = by->player.number;
            player->ball->unkC0.v = vec_unit_w();
            player->ball->unkE8 = 1;
            player->ball->unkEC = 1.0f;
            if (!(by->player.flags & 1) && !(D_004D9EC8[0]->player.ball->unk88 & 8)) {
                by->player.flags &= ~3;
                by->body.flags &= ~1;
            } else {
                D_004D9EC8[0]->player.ball->unk88 &= ~8;
                body->unkC4 = 0.0f;
                player->ball->unk5C = 0.0f;
                player->ball->unk60 = 0.0f;
                player->ball->unk74 = by->player.number;
                if (D_004D9EC8[0]->player.ball->unk88 & 2) {
                    D_004D9EC8[0]->player.ball->unk88 &= ~2;
                    angle = player->ball->unk5C;
                    body->way.v = vec_set(angle, 1.0f, angle, 1.0f);
                } else {
                    angle = by->body.unk134 + player->ball->unk58;
                    body->way.v = vec_set(-float_cos(angle - 1.5707963f), by->body.unk138, float_cos(angle), 1.0f);
                }
                player->unk18 = by->body.unk110;
                if (D_004D9EC8[0]->player.ball->unk88 & 0x40) {
                    D_004D9EC8[0]->player.ball->unk88 &= ~0x40;
                    player->unk18 *= 0.85f;
                }
                by->player.flags &= ~3;
                by->body.flags &= ~1;
                player->unk18 = float_min(player->unk18, 7.0f);
                if (by->player.kind == 5) {
                    player->unk18 = float_min(player->unk18, 3.0f);
                }
                effect_make_turned(D_00521620.v, body->pos.v, body->way.v, 2.0f);
                if (player->unk18 >= 2.5f) {
                    effect_make_turned(D_00521630.v, body->pos.v, body->way.v, 2.0f);
                    if (D_004D9EC8[0]->player.ball->unk88 & 0x80) {
                        effect_follow(effect_make(D_00521640.v, 0), &body->pos, &body->way, 0, 0);
                        func_00315028(1.0f);
                    } else {
                        effect_follow(effect_make(D_00521650.v, 0), &body->pos, &body->way, 0, 0);
                        func_00315028(0.8f);
                    }
                    if (func_002F9B38(side) == 0) {
                        vibration_play(D_00521660.v, side);
                    }
                }
                if (player->unk18 < 1.5f) {
                    func_002F9FF0(0);
                } else {
                    func_002F9FF0(1);
                }
            }
            D_004D9EC8[0]->player.ball->unk78 = by->player.number;
        }
        ahead = *player;
        next = *body;
        for (i = 0; i < 100; i++) {
            next.pos.v = next.unk90.v;
            func_002E85D8(&ahead, &next);
            next.unkC4 += 1.0f;
            next.unk90.v = vec_add(next.pos.v, next.move.v);
            if (func_002DF278(next.pos.v, next.unk90.v) != 0) {
                if (i >= 31 && body->pos.f[1] > player->unk2C * 2.0f && func_00317E98() == 0 && func_00317DC0() == 0) {
                    player->ball->unk7C = 1;
                }
                player->ball->unkB0.v = func_002DF1F8(next.pos.v, next.unk90.v);
                break;
            }
        }
        func_002E86E8(player, body);
        body->unkC4 += 1.0f;
        break;
    }
    return 0;
}
