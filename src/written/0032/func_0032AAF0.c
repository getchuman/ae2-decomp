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
    u8 unkC[8];
    f32 angle;         /* 0x14 */
    u8 unk18[0x1C];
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
    Player player;     /* 0x080 */
    u8 unkC8[0x398];
    Target target;     /* 0x460 */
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
    s32 testMate;                                  /* 0x6C */
    f32 minMate, maxMate;
    s32 freeMate;                                  /* 0x78 */
    s32 testRank, rankFrom, rank;                  /* 0x7C */
} Condition;

typedef struct {
    u8 unk0[0x30];
    Condition holder;  /* 0x30 */
    Condition receiver; /* 0xB8 */
    s32 testAngle;     /* 0x140 */
    s32 sectors;       /* 0x144 */
    u8 unk148[0x158];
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
f32 func_0031B9D8(s32, s32);
s32 func_0031BB20(s32, s32);
s32 func_0032CC88(Player *, s32);
s32 func_0032CCB8(s32);
s32 func_0032CE78(s32, s32);
s32 func_0032CEB0(s32, s32);
s32 func_0032CEE8(s32, s32, s32, s32, s32, s32);
f32 angle_wrap_turn(f32);

extern Runner *D_004D9EC8[];
extern Rules *D_00535A28;
extern Game *D_00535C38;

s32 func_0032AAF0(s32 id, Player *passer) {
    s8 eligible[11];
    s32 side = passer->side;
    Rule *rule = &D_00535A28->rules[id];
    s32 first = side * 5 + 1;
    s32 last = side * 5 + 6;
    s32 found = 0;
    s32 n;
    s32 i;

    for (n = first; n < last; n++) {
        Player *player;
        Target *target;

        if (n == passer->index) {
            continue;
        }
        if (func_0032CE78(rule->receiver.withFive, n)) {
            continue;
        }
        if (func_0032CEB0(rule->receiver.withCurrent, n)) {
            continue;
        }
        if (D_004D9EC8[n]->player.flags & 0x8000) {
            continue;
        }
        target = &D_004D9EC8[n]->target;
        player = &D_004D9EC8[n]->player;
        if (rule->receiver.needs3C && !target->unk3C) {
            continue;
        }
        if (rule->receiver.needsSeen) {
            s32 seen = target->seen;

            if (!seen) {
                continue;
            }
            if (!rule->receiver.withFive && !(seen & 0x420)) {
                continue;
            }
            if (!rule->receiver.withCurrent && !(seen & ((1 << D_00535C38->sides[0].current) | (1 << D_00535C38->sides[1].current)))) {
                continue;
            }
        }
        if (rule->receiver.needsNear) {
            s32 near = 0;

            for (i = 0; i < 2; i++) {
                near |= D_00535A28->s.near[i] & (1 << player->index);
            }
            if (!near) {
                continue;
            }
        }
        if (rule->receiver.testSpeed) {
            s32 speed = player->shape->speed;

            if (speed < rule->receiver.minSpeed) {
                continue;
            }
            if (rule->receiver.maxSpeed < speed) {
                continue;
            }
        }
        if (rule->receiver.testShot) {
            s32 shot = player->shape->shot;

            if (shot < rule->receiver.minShot) {
                continue;
            }
            if (rule->receiver.maxShot < shot) {
                continue;
            }
        }
        if (rule->receiver.testPass) {
            s32 pass = player->shape->pass;

            if (pass < rule->receiver.minPass) {
                continue;
            }
            if (rule->receiver.maxPass < pass) {
                continue;
            }
        }
        if (rule->receiver.testCell) {
            s32 x = func_0032CC88(passer, target->cell);
            s32 y = func_0032CCB8(target->cell);

            if (x < rule->receiver.minX) {
                continue;
            }
            if (rule->receiver.maxX < x) {
                continue;
            }
            if (y < rule->receiver.minY) {
                continue;
            }
            if (rule->receiver.maxY < y) {
                continue;
            }
        }
        if (rule->receiver.testBall) {
            f32 distance = func_0031B928(0, player->index) * 0.1f;

            if (distance < rule->receiver.minBall) {
                continue;
            }
            if (rule->receiver.maxBall < distance) {
                continue;
            }
            if (rule->receiver.freeBall) {
                s32 mask = -1;

                if (!rule->receiver.withFive) {
                    mask &= ~0x420;
                }
                if (!rule->receiver.withCurrent) {
                    mask &= ~((1 << D_00535C38->sides[0].current) | (1 << D_00535C38->sides[1].current));
                }
                if (!(D_00535A28->s.between[func_0031BB20(0, player->index)] & mask)) {
                    continue;
                }
            }
        }
        if (rule->receiver.testOther) {
            s32 any = 0;
            s32 from, end;

            for (i = 0; i < 11; i++) {
                eligible[i] = 0;
            }
            from = (side ^ 1) * 5 + 1;
            end = (side ^ 1) * 5 + 6;
            for (i = from; i < end; i++) {
                f32 distance;

                if (func_0032CE78(rule->receiver.withFive, i)) {
                    continue;
                }
                if (func_0032CEB0(rule->receiver.withCurrent, i)) {
                    continue;
                }
                if (D_004D9EC8[i]->player.flags & 0x8000) {
                    continue;
                }
                distance = func_0031B928(i, player->index) * 0.1f;
                if (distance >= rule->receiver.minOther && distance <= rule->receiver.maxOther) {
                    any = 1;
                    eligible[i] = 1;
                }
            }
            if (!any) {
                continue;
            }
            if (rule->receiver.freeOther) {
                any = 0;
                for (i = 1; i < 11; i++) {
                    if (!eligible[i]) {
                        continue;
                    }
                    if (func_0032CE78(rule->receiver.withFive, i)) {
                        continue;
                    }
                    if (func_0032CEB0(rule->receiver.withCurrent, i)) {
                        continue;
                    }
                    if (D_004D9EC8[i]->player.flags & 0x8000) {
                        continue;
                    }
                    if (!D_00535A28->s.between[func_0031BB20(i, player->index)]) {
                        any = 1;
                        break;
                    }
                }
                if (!any) {
                    continue;
                }
            }
        }
        if (rule->receiver.testMate) {
            s32 any = 0;

            for (i = 0; i < 11; i++) {
                eligible[i] = 0;
            }
            for (i = first; i < last; i++) {
                f32 distance;

                if (func_0032CE78(rule->receiver.withFive, i)) {
                    continue;
                }
                if (func_0032CEB0(rule->receiver.withCurrent, i)) {
                    continue;
                }
                if (i == passer->index) {
                    continue;
                }
                if (D_004D9EC8[i]->player.flags & 0x8000) {
                    continue;
                }
                distance = func_0031B928(i, passer->index) * 0.1f;
                if (distance >= rule->receiver.minMate && distance <= rule->receiver.maxMate) {
                    any = 1;
                    eligible[i] = 1;
                }
            }
            if (!any) {
                continue;
            }
            if (rule->receiver.freeMate) {
                any = 0;
                for (i = 1; i < 11; i++) {
                    if (!eligible[i]) {
                        continue;
                    }
                    if (func_0032CE78(rule->receiver.withFive, i)) {
                        continue;
                    }
                    if (func_0032CEB0(rule->receiver.withCurrent, i)) {
                        continue;
                    }
                    if (i == player->index) {
                        continue;
                    }
                    if (D_004D9EC8[i]->player.flags & 0x8000) {
                        continue;
                    }
                    if (!D_00535A28->s.between[func_0031BB20(i, player->index)]) {
                        any = 1;
                        break;
                    }
                }
                if (!any) {
                    continue;
                }
            }
        }
        if (rule->receiver.testRank) {
            switch (rule->receiver.rankFrom) {
            case 0:
                if (func_0032CEE8(0, player->index, side, side, rule->receiver.withFive, rule->receiver.withCurrent) != rule->receiver.rank) {
                    continue;
                }
                break;
            case 1:
                if (func_0032CEE8(-1, player->index, side, side, rule->receiver.withFive, rule->receiver.withCurrent) != rule->receiver.rank) {
                    continue;
                }
                break;
            case 2:
                if (func_0032CEE8(-2, player->index, side, side, rule->receiver.withFive, rule->receiver.withCurrent) != rule->receiver.rank) {
                    continue;
                }
                break;
            case 3:
                if (func_0032CEE8(passer->index, player->index, side, side, rule->receiver.withFive, rule->receiver.withCurrent) != rule->receiver.rank) {
                    continue;
                }
                break;
            }
        }
        if (rule->testAngle) {
            f32 angle = angle_wrap_turn(func_0031B9D8(passer->index, player->index) - passer->angle + 3.1415926f);
            s32 sector;

            if (angle > 0.39269907f && angle <= 1.1780972f) {
                sector = 1;
            } else if (angle > 1.1780972f && angle <= 1.9634953f) {
                sector = 2;
            } else if (angle > 1.9634953f && angle <= 2.7488933f) {
                sector = 4;
            } else if (angle > 2.7488933f && angle <= 3.5342916f) {
                sector = 8;
            } else if (angle > 3.5342916f && angle <= 4.3196893f) {
                sector = 0x10;
            } else if (angle > 4.3196893f && angle <= 5.105088f) {
                sector = 0x20;
            } else if (angle > 5.105088f && angle <= 5.890486f) {
                sector = 0x40;
            } else {
                sector = -0x80;
            }
            if (!(sector & rule->sectors)) {
                continue;
            }
        }
        found = 1;
        break;
    }
    if (found) {
        return 1;
    }
    return 0;
}
