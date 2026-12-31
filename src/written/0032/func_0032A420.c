#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x44];
    s32 speed;         /* 0x44 */
    u8 unk48[0x44];
    s32 pass;          /* 0x8C */
    s32 shot;          /* 0x90 */
} Shape;

typedef struct {
    Shape *shape;
    s32 unk4;
    s32 side;
    u8 unkC[0x28];
    s32 flags;         /* 0x34 */
    u8 unk38[0xC];
    s32 index;         /* 0x44 */
} Player;

typedef struct {
    u8 unk0[0x38];
    s32 cell;          /* 0x38 */
    s32 unk3C;
    s32 seen;          /* 0x40 */
} Target;

typedef struct {
    u8 unk0[0x80];
    Player player;
} Runner;

/* What a player has to fulfil: each test has a switch, followed by its limits. */
typedef struct {
    s32 needs3C;       /* 0x00 */
    s32 needsSeen;     /* 0x04 */
    s32 withFive;      /* 0x08 */
    s32 withCurrent;   /* 0x0C */
    s32 needsNear;     /* 0x10 */
    s32 testSpeed, minSpeed, maxSpeed;             /* 0x14 */
    s32 testShot, minShot, maxShot;                /* 0x20 */
    s32 testPass, minPass, maxPass;                /* 0x2C */
    s32 testCell, minX, maxX, minY, maxY;          /* 0x38 */
    s32 testBall;                                  /* 0x4C */
    f32 minBall, maxBall;
    s32 freeBall;                                  /* 0x58 */
    s32 testOther;                                 /* 0x5C */
    f32 minOther, maxOther;
    s32 freeOther;                                 /* 0x68 */
    s32 testGoal;                                  /* 0x6C */
    f32 minGoal, maxGoal;
    s32 freeGoal;                                  /* 0x78 */
    s32 testRank, rankFrom, rank;                  /* 0x7C */
} Condition;

typedef struct {
    u8 unk0[0x30];
    Condition holder;  /* 0x30 */
    Condition receiver; /* 0xB8 */
    u8 unk140[0x160];
} Rule;

typedef union {
    Rule rules[1];
    struct {
        u8 unk0[0x3E1CC];
        s32 between[55];   /* 0x3E1CC */
        s32 before[11][6]; /* 0x3E2A8 */
        s32 ahead[2];      /* 0x3E3B0 */
        s32 cells[60];     /* 0x3E3B8 */
        s32 near[2];       /* 0x3E4A8 */
    } s;
} Rules;

typedef struct {
    s32 unk0[3];
    s32 current;
    s32 unk10[12];
} Side;

typedef struct {
    u8 unk0[0x3710];
    Side sides[2];
} Game;

f32 func_0031B928(s32, s32);
s32 func_0031BB20(s32, s32);
s32 func_0032CC88(Player *, s32);
s32 func_0032CCB8(s32);
s32 func_0032CE78(s32, s32);
s32 func_0032CEB0(s32, s32);
s32 func_0032CEE8(s32, s32, s32, s32, s32, s32);

extern Runner *D_004D9EC8[];
extern Rules *D_00535A28;
extern Game *D_00535C38;

s32 func_0032A420(s32 id, Player *player, s32 arg2, Target *target) {
    s8 eligible[11];
    s32 side = player->side;
    Rule *rule = &D_00535A28->rules[id];
    s32 i;

    if (rule->holder.needs3C && !target->unk3C) {
        return 0;
    }
    if (rule->holder.needsSeen) {
        s32 seen = target->seen;

        if (!seen) {
            return 0;
        }
        if (!rule->holder.withFive && !(seen & 0x420)) {
            return 0;
        }
        if (!rule->holder.withCurrent && !(seen & ((1 << D_00535C38->sides[0].current) | (1 << D_00535C38->sides[1].current)))) {
            return 0;
        }
    }
    if (rule->holder.needsNear) {
        s32 near = 0;

        for (i = 0; i < 2; i++) {
            near |= D_00535A28->s.near[i] & (1 << player->index);
        }
        if (!near) {
            return 0;
        }
    }
    if (rule->holder.testSpeed) {
        s32 speed = player->shape->speed;

        if (speed < rule->holder.minSpeed) {
            return 0;
        }
        if (rule->holder.maxSpeed < speed) {
            return 0;
        }
    }
    if (rule->holder.testShot) {
        s32 shot = player->shape->shot;

        if (shot < rule->holder.minShot) {
            return 0;
        }
        if (rule->holder.maxShot < shot) {
            return 0;
        }
    }
    if (rule->holder.testPass) {
        s32 pass = player->shape->pass;

        if (pass < rule->holder.minPass) {
            return 0;
        }
        if (rule->holder.maxPass < pass) {
            return 0;
        }
    }
    if (rule->holder.testCell) {
        s32 x = func_0032CC88(player, target->cell);
        s32 y = func_0032CCB8(target->cell);

        if (x < rule->holder.minX) {
            return 0;
        }
        if (rule->holder.maxX < x) {
            return 0;
        }
        if (y < rule->holder.minY) {
            return 0;
        }
        if (rule->holder.maxY < y) {
            return 0;
        }
    }
    if (rule->holder.testBall) {
        f32 distance = func_0031B928(0, player->index) * 0.1f;

        if (distance < rule->holder.minBall) {
            return 0;
        }
        if (rule->holder.maxBall < distance) {
            return 0;
        }
        if (rule->holder.freeBall) {
            s32 mask = -1;

            if (!rule->holder.withFive) {
                mask &= ~0x420;
            }
            if (!rule->holder.withCurrent) {
                mask &= ~((1 << D_00535C38->sides[0].current) | (1 << D_00535C38->sides[1].current));
            }
            if (!(D_00535A28->s.between[func_0031BB20(0, player->index)] & mask)) {
                return 0;
            }
        }
    }
    if (rule->holder.testOther) {
        s32 any = 0;

        for (i = 0; i < 11; i++) {
            eligible[i] = 0;
        }
        if (!side) {
            for (i = 6; i < 11; i++) {
                f32 distance;

                if (func_0032CE78(rule->holder.withFive, i)) {
                    continue;
                }
                if (func_0032CEB0(rule->holder.withCurrent, i)) {
                    continue;
                }
                if (D_004D9EC8[i]->player.flags & 0x8000) {
                    continue;
                }
                distance = func_0031B928(i, player->index) * 0.1f;
                if (distance >= rule->holder.minOther && distance <= rule->holder.maxOther) {
                    any = 1;
                    eligible[i] = 1;
                }
            }
        } else {
            for (i = 1; i < 6; i++) {
                f32 distance;

                if (func_0032CE78(rule->holder.withFive, i)) {
                    continue;
                }
                if (func_0032CEB0(rule->holder.withCurrent, i)) {
                    continue;
                }
                if (D_004D9EC8[i]->player.flags & 0x8000) {
                    continue;
                }
                distance = func_0031B928(i, player->index) * 0.1f;
                if (distance >= rule->holder.minOther && distance <= rule->holder.maxOther) {
                    any = 1;
                    eligible[i] = 1;
                }
            }
        }
        if (!any) {
            return 0;
        }
        if (rule->holder.freeOther) {
            any = 0;
            for (i = 1; i < 11; i++) {
                if (!eligible[i]) {
                    continue;
                }
                if (func_0032CE78(rule->holder.withFive, i)) {
                    continue;
                }
                if (func_0032CEB0(rule->holder.withCurrent, i)) {
                    continue;
                }
                if (D_004D9EC8[i]->player.flags & 0x8000) {
                    continue;
                }
                if (D_00535A28->s.between[func_0031BB20(i, player->index)]) {
                    any = 1;
                    break;
                }
            }
            if (!any) {
                return 0;
            }
        }
    }
    if (rule->holder.testGoal) {
        s32 free = 0;
        f32 distance = func_0031B928(side - 4, player->index) * 0.1f;

        if (distance < rule->holder.minGoal) {
            return 0;
        }
        if (rule->holder.maxGoal < distance) {
            return 0;
        }
        if (rule->holder.freeGoal) {
            for (i = 3 - side * 3; i < 6 - side * 3; i++) {
                s32 mask = -1;

                if (!rule->holder.withFive) {
                    mask &= ~0x420;
                }
                if (!rule->holder.withCurrent) {
                    mask &= ~((1 << D_00535C38->sides[0].current) | (1 << D_00535C38->sides[1].current));
                }
                if (!D_00535A28->s.before[player->index][i] && (mask & 1)) {
                    free = 1;
                    break;
                }
            }
            if (!free) {
                return 0;
            }
        }
    }
    if (rule->holder.testRank) {
        switch (rule->holder.rankFrom) {
        case 0:
            if (func_0032CEE8(0, player->index, side, side, rule->holder.withFive, rule->holder.withCurrent) != rule->holder.rank) {
                return 0;
            }
            break;
        case 1:
            if (func_0032CEE8(-1, player->index, side, side, rule->holder.withFive, rule->holder.withCurrent) != rule->holder.rank) {
                return 0;
            }
            break;
        case 2:
            if (func_0032CEE8(-2, player->index, side, side, rule->holder.withFive, rule->holder.withCurrent) != rule->holder.rank) {
                return 0;
            }
            break;
        }
    }
    return 1;
}
