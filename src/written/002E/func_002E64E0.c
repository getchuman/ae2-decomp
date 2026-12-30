#include "common.h"
#include "mmi.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x78];
    s32 kind;
} Stats;
typedef struct {
    u8 pad0[0x84];
    Stats *stats;
    s32 flags;
    u8 pad8C[0x28];
    s32 state;
    u8 padB8[0xC];
    s32 number;
    u8 padC8[0x298];
    VecUnion pos;
} Runner;
typedef struct {
    s32 unk0;
    Runner *ball;
} Player;
typedef struct {
    u8 pad0[0x80];
    VecUnion pos;
} Body;
typedef struct {
    s32 kind[2];
} Kinds;

extern Runner *D_004D9EC8[];
extern Kinds D_00535A40[];

/* Puts the body to the first of two runners who is free to take part, and notes the number. 1 if there was one. */
s32 func_002E64E0(Player *player, Body *body) {
    Kinds kinds = D_00535A40[0];
    s32 i = 0;

    if (!(player->ball->flags & 4)) {
        return 0;
    }
    do {
        Runner *runner = D_004D9EC8[kinds.kind[i]];

        if ((runner->state & 0x200100) == 0x200000) {
            body->pos.v = runner->pos.v;
            D_004D9EC8[0]->stats->kind = runner->number;
            return 1;
        }
    } while (++i < 2);
    return 0;
}
