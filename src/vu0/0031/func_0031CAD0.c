#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x190];
    s128 speed;         /* 0x190 */
    VecUnion position;  /* 0x1A0 */
    VecUnion before;    /* 0x1B0 */
} Runner;

typedef struct {
    u8 unk0[0x1C];
    s32 formation;      /* 0x1C */
} Game;

typedef struct {
    s32 cells[10];
} Formation;

void func_0031C7B0(s32);
s128 func_0032CD48(s32);

extern Runner *D_004D9EC8[];
extern Formation D_004DA1E0[];
extern Formation D_004DA460[];
extern Game *D_00535C38;

/* Puts the players in their places for a ball that comes in from a cell at the edge of the field. */
void func_0031CAD0(s32 *player, s32 cell) {
    s32 side = player[2];
    Formation *formation;
    s32 first = 0, second = 5;
    s32 i, row;

    func_0031C7B0(D_00535C38->formation);
    row = cell < 50 ? cell - 1 : cell - 43;
    if (side == 0) {
        formation = &D_004DA1E0[row];
    } else {
        formation = &D_004DA460[row];
    }
    for (i = 0; i < 4; i++, first++) {
        D_004D9EC8[i + 1]->position.v = func_0032CD48(formation->cells[first]);
    }
    for (i = 0; i < 4; i++, second++) {
        D_004D9EC8[i + 6]->position.v = func_0032CD48(formation->cells[second]);
    }
    for (i = 1; i < 11; i++) {
        D_004D9EC8[i]->position.f[0] += random_unit() * 29.9999905f - 14.9999953f;
        D_004D9EC8[i]->position.f[2] += random_unit() * 29.9999905f - 14.9999953f;
        D_004D9EC8[i]->before.v = D_004D9EC8[i]->position.v;
        D_004D9EC8[i]->speed = 0;
    }
}
