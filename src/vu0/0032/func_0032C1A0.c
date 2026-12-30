#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 unk0[2];
    s32 side;
    s32 unkC[14];
    s32 number; /* 0x44 */
} Player;

typedef struct {
    u8 unk0[0xB0];
    VecUnion position;
} Ball;

typedef struct {
    u8 unk0[0x84];
    Ball *ball;         /* 0x084 */
    u8 unk88[0x118];
    VecUnion position;  /* 0x1A0 */
    u8 unk1B0[0x2C0];
    VecUnion target;    /* 0x470 */
    u8 unk480[0x18];
    s32 cell;           /* 0x498 */
} Runner;

typedef struct {
    s32 unk0[4];
    s32 kind;          /* 0x010 */
    u8 unk14[0x208];
    s32 unk21C;
    s32 startKind;     /* 0x220 */
    s32 unk224;
    s32 unk228;
    s32 unk22C;
    s32 unk230;
    s32 unk234;
    s32 unk238;
    s32 unk23C;
    s32 unk240;
    s32 unk244;
    s32 unk248;
    s32 unk24C;
    s32 unk250;
    s32 unk254;
    s32 unk258;
    f32 part;          /* 0x25C */
    VecUnion shift;    /* 0x260 */
    s32 search;        /* 0x270 */
    s32 unk274;
    s32 unk278;
    s32 directions;    /* 0x27C */
    s32 want;          /* 0x280 */
    s32 shiftX;        /* 0x284 */
    s32 shiftZ;        /* 0x288 */
    u8 unk28C[0x14];
} Rule;

typedef struct {
    f32 score;
    Rule *rule;
    s32 unk8[2];
} Entry;

typedef struct {
    Rule rules[300];
    Entry list[11][300];
    s32 unk3E1C0[126];
    s32 cells[62];     /* 0x3E3B8 */
} Rules;

typedef struct {
    s32 unk0[2];
    s32 unk8;
    s32 unkC[13];
} Side;

typedef struct {
    u8 unk0[0x3714];
    Side sides[2];
} Game;

s32 func_002E98D0(Player *);
s32 func_0032CC68(s32);
s32 func_0032CCB8(s32);
s128 func_0032CCD8(Rule *, s32, s32, s32);
s32 func_0032CDC8(s128);
s32 func_0032CFE8(s32, s32, s32, s32, s32, s32);

extern Runner *D_004D9EC8[];
extern VecUnion D_004D9F20[][6];
extern s32 D_004DD7C0[][2];
extern s32 D_004DD800[][2];
extern Rules *D_00535A28;
extern Game *D_00535C38;

/* Finds where a player of the football game should go under the rule chosen for them: a starting point, a point some way from there to an end
   point, then perhaps the nearest of the eight fields around it. Returns the number of the action. */
s32 func_0032C1A0(Player *player, void *body, void *action) {
    VecUnion from;
    VecUnion to;
    VecUnion target;
    VecUnion way;
    Rule *rule = D_00535A28->list[player->number][0].rule;
    s32 side = player->side;
    s32 cell;
    s32 n;
    s32 mask;
    s32 found;
    s32 best;
    s32 i;
    f32 nearest;

    switch (rule->startKind) {
    case 0:
        from.v = D_004D9EC8[0]->position.v;
        cell = D_004D9EC8[0]->cell;
        break;
    case 1:
        from.v = D_004D9EC8[0]->ball->position.v;
        cell = func_0032CDC8(from.v);
        break;
    case 2:
        from.v = D_004D9F20[side ^ 1][0].v;
        cell = (side ^ 1) * 7 + 21;
        break;
    case 3:
        from.v = D_004D9F20[side][0].v;
        cell = side * 7 + 21;
        break;
    case 4:
        if (rule->unk230) {
            switch (rule->unk234) {
            case 0:
                n = func_0032CFE8(0, rule->unk238, side, side ^ 1, rule->unk224, rule->unk228);
                break;
            case 1:
                n = func_0032CFE8(-1, rule->unk238, side, side ^ 1, rule->unk224, rule->unk228);
                break;
            case 2:
                n = func_0032CFE8(-2, rule->unk238, side, side ^ 1, rule->unk224, rule->unk228);
                break;
            default:
                n = func_0032CFE8(player->number, rule->unk238, side, side ^ 1, rule->unk224, rule->unk228);
                break;
            }
        } else {
            n = func_0032CFE8(player->number, rule->unk238, side, side ^ 1, rule->unk224, rule->unk228);
        }
        from.v = D_004D9EC8[n]->position.v;
        cell = D_004D9EC8[n]->cell;
        break;
    case 6:
        n = player->number;
        from.v = D_004D9EC8[n]->position.v;
        cell = D_004D9EC8[n]->cell;
        break;
    case 5:
    default:
        if (rule->unk230) {
            switch (rule->unk234) {
            case 0:
                n = func_0032CFE8(0, rule->unk238, side, side, rule->unk224, rule->unk228);
                break;
            case 1:
                n = func_0032CFE8(-1, rule->unk238, side, side, rule->unk224, rule->unk228);
                break;
            case 2:
                n = func_0032CFE8(-2, rule->unk238, side, side, rule->unk224, rule->unk228);
                break;
            default:
                n = func_0032CFE8(player->number, rule->unk238, side, side, rule->unk224, rule->unk228);
                break;
            }
        } else {
            n = func_0032CFE8(player->number, rule->unk238, side, side, rule->unk224, rule->unk228);
        }
        from.v = D_004D9EC8[n]->position.v;
        cell = D_004D9EC8[n]->cell;
        break;
    }
    if (rule->unk240) {
        switch (rule->unk244) {
        case 0:
            to.v = D_004D9EC8[0]->position.v;
            break;
        case 1:
            to.v = D_004D9EC8[0]->ball->position.v;
            break;
        case 2:
            to.v = D_004D9F20[side ^ 1][0].v;
            break;
        case 3:
            to.v = D_004D9F20[side][0].v;
            break;
        case 4:
            if (rule->unk250) {
                switch (rule->unk254) {
                case 0:
                    n = func_0032CFE8(0, rule->unk258, side, side ^ 1, rule->unk248, rule->unk24C);
                    break;
                case 1:
                    n = func_0032CFE8(-1, rule->unk258, side, side ^ 1, rule->unk248, rule->unk24C);
                    break;
                case 2:
                    n = func_0032CFE8(-2, rule->unk258, side, side ^ 1, rule->unk248, rule->unk24C);
                    break;
                default:
                    n = func_0032CFE8(player->number, rule->unk258, side, side ^ 1, rule->unk248, rule->unk24C);
                    break;
                }
            } else {
                n = func_0032CFE8(player->number, rule->unk258, side, side ^ 1, rule->unk248, rule->unk24C);
            }
            to.v = D_004D9EC8[n]->position.v;
            break;
        case 6:
            n = player->number;
            to.v = D_004D9EC8[n]->position.v;
            break;
        case 5:
        default:
            if (rule->unk250) {
                switch (rule->unk254) {
                case 0:
                    n = func_0032CFE8(0, rule->unk258, side, side, rule->unk248, rule->unk24C);
                    break;
                case 1:
                    n = func_0032CFE8(-1, rule->unk258, side, side, rule->unk248, rule->unk24C);
                    break;
                case 2:
                    n = func_0032CFE8(-2, rule->unk258, side, side, rule->unk248, rule->unk24C);
                    break;
                default:
                    n = func_0032CFE8(player->number, rule->unk258, side, side, rule->unk248, rule->unk24C);
                    break;
                }
            } else {
                n = func_0032CFE8(player->number, rule->unk258, side, side, rule->unk248, rule->unk24C);
            }
            to.v = D_004D9EC8[n]->position.v;
            break;
        }
        way.v = vec_sub(to.v, from.v);
        nearest = vec_x(vec_length(way.v));
        way.v = vec_normalize(way.v);
        way.v = vec_scale(way.v, nearest * rule->part * 0.01f);
        target.v = vec_add(from.v, way.v);
        cell = func_0032CDC8(target.v);
    } else {
        target.v = from.v;
    }
    if (rule->search) {
        switch (rule->want) {
        case 0:
        case 1:
            mask = D_004DD800[side][0];
            break;
        case 2:
        case 3:
            /* This value is never used: the original apparently lacks a break here. */
            mask = D_004DD800[side][1];
        case 4:
        case 5:
        default:
            mask = 0x7FE;
            break;
        }
        found = 0;
        for (i = 0; i < 8; i++) {
            s32 next, column, row;

            if (!(rule->directions >> i & 1)) {
                continue;
            }
            next = cell + D_004DD7C0[i][side];
            column = func_0032CC68(cell);
            row = func_0032CCB8(cell);
            if (side == 0) {
                if (column == 1) {
                    if (i >= 4 && i <= 6) {
                        continue;
                    }
                } else if (column == 8) {
                    if (i >= 0 && i <= 2) {
                        continue;
                    }
                }
            } else {
                if (column == 1) {
                    if (i >= 0 && i <= 2) {
                        continue;
                    }
                } else if (column == 8) {
                    if (i >= 4 && i <= 6) {
                        continue;
                    }
                }
            }
            if (row == 1) {
                if (i == 0 || i >= 6) {
                    continue;
                }
            } else if (row == 4) {
                if (i >= 2 && i <= 4) {
                    continue;
                }
            }
            /* From here on next holds the players in that field, one bit for each. */
            next = D_00535A28->cells[next] & ~(1 << player->number);
            if (rule->unk274 == 0) {
                next &= ~0x420;
            }
            if (rule->unk278 == 0) {
                next &= ~((1 << D_00535C38->sides[0].unk8) | (1 << D_00535C38->sides[1].unk8));
            }
            if (rule->want == 6) {
                found |= 1 << i;
            } else if (rule->want == 1 || rule->want == 3 || rule->want == 5) {
                if (next & mask) {
                    found |= 1 << i;
                }
            } else {
                if (!(next & mask)) {
                    found |= 1 << i;
                }
            }
        }
        best = -1;
        nearest = 10000.0f;
        for (i = 0; i < 8; i++) {
            if (found >> i & 1) {
                f32 length;

                way.v = func_0032CCD8(rule, 0, 0, cell + D_004DD7C0[i][side]);
                way.v = vec_sub(way.v, D_004D9EC8[player->number]->position.v);
                length = vec_x(vec_length(way.v));
                if (length < nearest) {
                    nearest = length;
                    best = i;
                }
            }
        }
        if (best >= 0) {
            target.v = func_0032CCD8(rule, rule->shiftX, rule->shiftZ, cell + D_004DD7C0[best][side]);
        }
    } else if (rule->shiftX || rule->shiftZ) {
        target.f[0] += rule->shift.f[0];
        target.f[2] += rule->shift.f[2];
    }
    if (!func_002E98D0(player)) {
        D_004D9EC8[player->number]->target.v = target.v;
        D_004D9EC8[player->number]->target.w[1] = 0;
    }
    switch (rule->kind) {
    case 0:
        return 0x20;
    case 1:
        return 0x21;
    case 2:
        return 0x22;
    case 4:
        return 0x23;
    case 5:
        return 0x24;
    case 6:
        return 0x25;
    case 7:
        return 0x26;
    case 8:
        return 0x27;
    case 9:
        return 0x28;
    case 10:
        return 0x29;
    case 11:
        return 0x2A;
    default:
        return 0x2B;
    }
}
