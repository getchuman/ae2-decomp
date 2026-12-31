#include "common.h"
#include "float_minmax.h"
#include "futsaru_records.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x70];
    s32 before;
    s32 owner;
} Ball;

typedef struct {
    u8 unk0[0x84];
    Ball *ball;
} Runner;

typedef struct {
    f32 power;
    s32 goals;
    s32 own_goals;
    u8 unkC[0x124];
} Member; /* size 0x130 */

typedef struct {
    u8 unk0[0x28];
    s32 side;
    u8 unk2C[0x14];
    s32 kind;
} Game;

s32 sound_play(s32);

extern Runner *D_004D9EC8[];
extern s32 D_00535A80;
extern Game *D_00535C38;

#define MEMBER(offset) ((Member *) (D_00535A80 + (offset)))

static inline Member *member_at(s32 base, s32 offset) {
    return (Member *) (base + offset);
}

/* A goal for the member's own team; answers how many the member has now. */
static inline s32 count_goal(s32 col, s32 row, s32 points, s32 most) {
    s32 base;
    s32 offset;
    Member *member;

    sound_play(0x1045);
    sound_play(0x1046);
    base = D_00535A80;
    offset = col * 0x130 + row * AFTER_RECORD(0x15790) + AFTER_RECORD(0x153B0);
    member = member_at(base, offset);
    member->goals += points;
    if (member->goals >= 100) {
        member->goals = most;
    }
    return MEMBER(offset)->goals;
}

static inline void count_own_goal(s32 col, s32 row, s32 points, s32 most) {
    s32 base;
    s32 offset;
    Member *member;

    sound_play(0x1050);
    sound_play(0x2843);
    base = D_00535A80;
    offset = col * 0x130 + row * AFTER_RECORD(0x15790) + AFTER_RECORD(0x153B0);
    member = member_at(base, offset);
    member->own_goals += points;
    if (member->own_goals >= 100) {
        member->own_goals = most;
    }
}

/* Counts a goal for the team and for the player who had the ball last, and answers what is shown for it (1 to 6).
   Every way through the conditions has its own complete ending here; the compiler puts equal endings together. */
s32 func_0031CCA8(s32 *goals) {
    s32 points;
    s32 owner = D_004D9EC8[0]->ball->owner;
    s32 index = owner - 1;
    s32 col = index % 5;
    s32 row = index / 5;
    s32 second = D_00535C38->side == 1;

    D_00535C38->side = 0;
    switch (D_00535C38->kind) {
    case 3:
        points = 3;
        break;
    case 4:
        points = 2;
        break;
    default:
        points = 1;
        break;
    }
    if (!second) {
        s32 most = 99;

        goals[0] = int_min(goals[0] + points, most);
        if (owner < 6) {
            if (count_goal(col, row, points, most) >= 3) {
                sound_play(0x2845);
                return 3;
            }
            sound_play(0x2844);
            return 1;
        } else if (owner == 10) {
            owner = D_004D9EC8[0]->ball->before;
            if (owner < 6) {
                if (count_goal(col, row, points, most) >= 3) {
                    sound_play(0x2845);
                    return 3;
                }
                sound_play(0x2844);
                return 1;
            } else {
                count_own_goal(col, row, points, most);
                return 6;
            }
        } else {
            count_own_goal(col, row, points, most);
            return 6;
        }
    } else {
        s32 most = 99;

        goals[1] = int_min(goals[1] + points, most);
        if (owner < 6) {
            if (owner == 5) {
                owner = D_004D9EC8[0]->ball->before;
                if (owner < 6) {
                    count_own_goal(col, row, points, most);
                    return 5;
                } else {
                    if (count_goal(col, row, points, most) >= 3) {
                        sound_play(0x2845);
                        return 4;
                    }
                    sound_play(0x2844);
                    return 2;
                }
            } else {
                count_own_goal(col, row, points, most);
                return 5;
            }
        } else {
            if (count_goal(col, row, points, most) >= 3) {
                sound_play(0x2845);
                return 4;
            }
            sound_play(0x2844);
            return 2;
        }
    }
}
