#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x74];
    s32 owner;
} Ball;

typedef struct {
    u8 unk0[0x80];
    s32 player;         /* 0x080 */
    Ball *ball;         /* 0x084 */
    u8 unk88[0x24];
    f32 height;         /* 0x0AC */
    u8 unkB0[4];
    s32 flags;          /* 0x0B4 */
    u8 unkB8[0xE8];
    VecUnion position;  /* 0x1A0 */
    VecUnion before;    /* 0x1B0 */
} Runner;

typedef struct {
    u8 unk0[0xC0];
    s32 state;          /* 0xC0 */
    s32 next;           /* 0xC4 */
    u32 step;           /* 0xC8 */
    s32 goals[2];       /* 0xCC */
    s32 goalsBefore[2]; /* 0xD4 */
} Match;

typedef struct {
    VecUnion place;     /* 0x0000 */
    s32 unk10[3];
    s32 formation;      /* 0x001C */
    s32 unk20[2];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34[2];
    s32 unk3C;
    s32 unk40[2];
    s32 side;           /* 0x0048 */
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 unk64[0x374C];
    s32 menu;           /* 0x37B0 */
    s32 unk37B4[3];
    s32 timer;          /* 0x37C0 */
    s32 unk37C4;
    f32 slide;          /* 0x37C8 */
    s32 sounds[2];      /* 0x37CC */
    s32 unk37D4;
} Game;

s32 sound_play(s32);
void sound_stop(s32);
void fade_start(s32, s32, s128);
s32 func_001C9FC0(void);
void func_002F9508(void);
void func_002F9530(void);
void func_002F9548(void);
s32 func_00317DC0(void);
s32 func_00317E98(void);
void func_00318250(s32);
void func_00318A08(s32);
void func_0031A7C0(void);
void func_0031AAD0(void);
void func_0031C6B8(s32, s32);
void func_0031C7B0(s32);
void func_0031C9D8(void);
void func_0031CAD0(s32 *, s32);
s32 func_0031CCA8(s32 *);
void func_0031DA30(void);
void func_0031E930(Game *, s32, s32);
s32 func_0031E968(Game *);
void func_0031ED98(Game *);
void func_0031F0E8(s32);
void func_0031F128(void);
void func_00326A40(void);
void func_00326A78(s32, s32, s32, s32);
void func_00326AC8(s32);
s32 func_00326AD0(s128, f32);
void func_00326C80(s32);
s32 func_0032CDC8(s128);

extern Runner *D_004D9EC8[];
extern Match *D_00535A80;
extern s32 D_00535C20;
extern Game *D_00535C38;

/* What happens between the pieces of play of a football match: the kick-off, a goal, a ball that went out, the end of a half. */
void func_0031DA90(Game *game) {
    s32 cell;
    s32 n;

    switch (D_00535A80->state) {
    case 0:
        break;
    case 12:
        if (!func_0031E968(game)) {
            func_0031ED98(game);
        } else if (game->menu == 1) {
            if (!func_00317E98() && !func_00317DC0()) {
                func_002F9548();
            }
            D_00535A80->state = D_00535A80->next;
        }
        break;
    case 1:
        switch (D_00535A80->step) {
        case 0:
            D_00535C38->timer = FRAMES(60);
            func_002F9530();
            func_002F9508();
            D_00535A80->step = 1;
            func_0031F0E8(100);
            break;
        case 1:
            fade_start(8, FRAMES(10), 0);
            D_00535A80->step = 2;
            break;
        case 2:
            if (func_001C9FC0()) {
                D_00535A80->step = 3;
            }
            break;
        case 3:
            if (D_00535C38->timer-- < 0) {
                D_00535A80->step = 4;
            }
            break;
        case 4:
            sound_play(0x2841);
            if (D_00535C38->formation == 0) {
                sound_play(0x2836);
            } else {
                sound_play(0x2837);
            }
            D_00535A80->step = 5;
            /* fallthrough */
        case 5:
            if (D_00535C38->unk60 == 2) {
                func_002F9548();
                D_00535C38->unk60 = 0;
                D_00535A80->step = 0;
                D_00535A80->state = 0;
            }
            break;
        }
        break;
    case 2:
        switch (D_00535A80->step) {
        case 0:
            D_00535C38->timer = FRAMES(60);
            func_002F9508();
            fade_start(3, FRAMES(30), 0);
            D_00535A80->step = 1;
            break;
        case 1:
            if (func_001C9FC0()) {
                sound_play(0x2841);
                D_00535A80->step = 2;
            }
            break;
        case 2:
            if (D_00535C38->timer-- < 0) {
                D_00535A80->step = 3;
            }
            break;
        case 3:
            D_00535A80->step = 5;
            /* fallthrough */
        case 5:
            func_002F9548();
            D_00535C38->unk60 = 0;
            D_00535A80->step = 0;
            D_00535A80->state = 0;
            break;
        }
        break;
    case 5:
        switch (D_00535A80->step) {
        case 0:
            func_002F9508();
            D_00535C38->timer = FRAMES(120);
            sound_play(0x2836);
            D_00535A80->step = 1;
            break;
        case 1:
            if (D_00535C38->timer-- < 0) {
                D_00535A80->step = 2;
            }
            break;
        case 2:
            fade_start(0, FRAMES(10), vec_with_word_x(0, 1));
            D_00535A80->step = 5;
            break;
        case 5:
            if (D_00535C38->unk60 == 2) {
                D_00535C38->unk60 = 0;
                D_00535A80->step = 6;
            }
            break;
        case 6:
            D_00535A80->step = 7;
            /* fallthrough */
        case 7:
            if (func_001C9FC0()) {
                D_00535A80->step = 8;
            }
            break;
        case 8:
            func_0031F128();
            D_00535A80->step = 12;
            /* fallthrough */
        case 12:
            func_0031E930(game, 2, 0);
            D_00535A80->step = 0;
            break;
        }
        /* The game has no break here. */
    case 9:
        switch (D_00535A80->step) {
        case 0:
            func_002F9508();
            D_00535C38->timer = FRAMES(120);
            D_00535A80->step = 1;
            break;
        case 1:
            if (D_00535C38->timer-- < 0) {
                D_00535A80->step = 2;
            }
            break;
        case 2:
            fade_start(0, FRAMES(10), vec_with_word_x(0, 1));
            D_00535A80->step = 5;
            break;
        case 5:
            if (D_00535C38->unk60 == 2) {
                D_00535C38->unk60 = 0;
                D_00535A80->step = 6;
            }
            break;
        case 6:
            if (func_001C9FC0()) {
                D_00535A80->step = 8;
            }
            break;
        case 8:
            func_0031F128();
            D_00535A80->step = 12;
            /* fallthrough */
        case 12:
            func_0031E930(game, 3, 0);
            D_00535A80->step = 0;
            break;
        }
        break;
    case 10:
        switch (D_00535A80->step) {
        case 0:
            func_002F9508();
            D_00535C38->timer = FRAMES(120);
            sound_play(0x2837);
            D_00535A80->step = 1;
            break;
        case 1:
            if (D_00535C38->timer-- < 0) {
                D_00535A80->step = 2;
            }
            break;
        case 2:
            sound_play(0x2846);
            fade_start(9, FRAMES(240), vec_with_word_x(0, 1));
            D_00535A80->step = 5;
            break;
        case 5:
            if (D_00535C38->unk60 == 2) {
                D_00535C38->unk60 = 0;
                D_00535A80->step = 6;
            }
            break;
        case 6:
            if (func_001C9FC0()) {
                D_00535A80->step = 12;
            }
            break;
        case 12:
            func_0031E930(game, 4, 0);
            D_00535A80->step = 0;
            break;
        }
        break;
    case 3:
    case 4:
    case 6:
    case 8:
        switch (D_00535A80->step) {
        case 0:
            if (D_00535A80->state == 6 || D_00535A80->state == 3) {
                sound_play(0x2842);
            }
            func_002F9508();
            func_00318250(10000);
            sound_play(0x2835);
            D_00535A80->step = 5;
            break;
        case 5:
            if (D_00535C38->unk60 == 2) {
                D_00535C38->unk60 = 0;
                D_00535A80->step = 6;
            }
            break;
        case 6:
            fade_start(0, FRAMES(10), 0);
            D_00535A80->step = 7;
            /* fallthrough */
        case 7:
            if (func_001C9FC0()) {
                fade_start(1, FRAMES(30), 0);
                D_00535A80->step = 8;
            }
            break;
        case 8:
            func_0031C9D8();
            D_004D9EC8[0]->position.v = D_00535C38->place.v;
            D_004D9EC8[0]->before.v = D_00535C38->place.v;
            D_00535A80->step = 9;
            D_00535C20 = 0;
            switch (D_00535A80->state) {
            case 6:
                cell = func_0032CDC8(D_004D9EC8[0]->position.v);
                D_00535C38->unk54 = 1;
                func_0031C6B8(cell, D_00535C38->side ^ 1);
                func_0031CAD0(&D_004D9EC8[D_004D9EC8[0]->ball->owner]->player, cell);
                break;
            case 8: {
                s32 kicker;

                func_0031C7B0(D_00535C38->formation);
                /* Both branches are the same in the game too. */
                if (D_00535C38->unk4C == 1) {
                    if (D_00535C38->side == 0) {
                        kicker = 10;
                        D_004D9EC8[10]->flags |= 0x1000;
                    } else {
                        kicker = 5;
                        D_004D9EC8[5]->flags |= 0x1000;
                    }
                } else {
                    if (D_00535C38->side == 0) {
                        kicker = 10;
                        D_004D9EC8[10]->flags |= 0x1000;
                    } else {
                        kicker = 5;
                        D_004D9EC8[5]->flags |= 0x1000;
                    }
                }
                D_004D9EC8[0]->position.f[0] = D_004D9EC8[kicker]->position.f[0];
                D_004D9EC8[0]->position.f[2] = D_004D9EC8[kicker]->position.f[2];
                if (D_004D9EC8[0]->position.f[0] < 0.0f) {
                    D_004D9EC8[0]->position.f[0] = D_004D9EC8[kicker]->position.f[0] + D_004D9EC8[kicker]->height * 2.0f;
                } else {
                    D_004D9EC8[0]->position.f[0] = D_004D9EC8[kicker]->position.f[0] - D_004D9EC8[kicker]->height * 2.0f;
                }
                D_004D9EC8[0]->before.v = D_004D9EC8[0]->position.v;
                func_0031A7C0();
                break;
            }
            case 3:
                cell = func_0032CDC8(D_004D9EC8[0]->position.v);
                D_00535C38->unk54 = 1;
                func_0031C6B8(cell, D_00535C38->side ^ 1);
                if (cell == 0) {
                    cell = 1;
                } else if (cell == 50) {
                    cell = 51;
                } else if (cell == 9) {
                    cell = 8;
                } else if (cell == 59) {
                    cell = 58;
                }
                func_0031CAD0(&D_004D9EC8[D_004D9EC8[0]->ball->owner]->player, cell);
                break;
            case 4:
                func_0031C7B0(D_00535C38->formation);
                break;
            }
            break;
        case 9:
            if (func_001C9FC0()) {
                D_00535A80->step = 12;
            }
            break;
        case 12:
            func_0031AAD0();
            D_00535A80->step = 0;
            D_00535A80->state = 0;
            break;
        }
        break;
    case 7:
        func_0031C7B0(D_00535C38->formation);
        func_0031C9D8();
        D_00535A80->step = 0;
        break;
    case 11:
        switch (D_00535A80->step) {
        case 0: {
            s32 goals[2];

            func_002F9508();
            func_00318250(10000);
            goals[0] = D_00535A80->goals[0];
            goals[1] = D_00535A80->goals[1];
            D_00535A80->goalsBefore[0] = goals[0];
            D_00535A80->goalsBefore[1] = goals[1];
            D_00535C38->unk2C = func_0031CCA8(goals);
            D_00535A80->goals[0] = goals[0];
            D_00535A80->goals[1] = goals[1];
            D_00535C38->unk30 = 0;
            if (D_00535C38->sounds[0] >= 0) {
                sound_stop(D_00535C38->sounds[0]);
                D_00535C38->sounds[0] = -1;
            }
            if (D_00535C38->sounds[1] >= 0) {
                sound_stop(D_00535C38->sounds[1]);
                D_00535C38->sounds[1] = -1;
            }
            if (D_00535C38->unk28 == 2) {
                D_00535C38->sounds[0] = sound_play(0x2829);
            } else {
                D_00535C38->sounds[1] = sound_play(0x2830);
            }
            func_0031F0E8(50);
            D_00535C38->timer = 0;
            D_00535C38->unk37C4 = 0;
            D_00535C38->slide = 1.0f;
            D_00535A80->step = 5;
            func_00326A40();
            func_00326A78(0, goals[0], D_00535A80->goalsBefore[0], 1);
            func_00326A78(1, goals[1], D_00535A80->goalsBefore[1], 1);
            func_00326AC8(1);
            break;
        }
        case 5:
            if (D_00535C38->timer++ > FRAMES(120)) {
                D_00535C38->unk37C4 = 1;
            }
            func_0031DA30();
            if (D_00535C38->unk60 == 2) {
                D_00535C38->unk60 = 0;
                if (D_00535C38->unk37D4) {
                    D_00535A80->step = 9;
                } else {
                    D_00535C38->timer = 0;
                    D_00535A80->step = 6;
                }
            }
            break;
        case 6:
            D_00535C38->slide = float_max(D_00535C38->slide - 0.05f, 0.0f);
            func_00326AD0(vec_with_x(0, D_00535C38->slide), 128.0f);
            func_00326C80(0x100);
            func_0031DA30();
            if (D_00535C38->slide == 0.0f) {
                D_00535A80->step = 7;
                func_00326AC8(0);
            }
            break;
        case 7:
            n = func_00326AD0(vec_with_x(0, 0.0f), 128.0f);
            func_00326C80(0x100);
            func_0031DA30();
            D_00535C38->timer++;
            if (n == 3 && D_00535C38->timer > FRAMES(120)) {
                D_00535A80->step = 8;
            }
            if (D_00535C38->timer > FRAMES(120)) {
                D_00535C38->unk37C4 = 2;
            }
            break;
        case 8:
            D_00535C38->slide = float_max(D_00535C38->slide - 0.05f, -1.0f);
            func_00326AD0(vec_with_x(0, D_00535C38->slide), 128.0f);
            func_00326C80(0x100);
            func_0031DA30();
            if (D_00535C38->slide == -1.0f) {
                D_00535A80->step = 9;
            }
            break;
        case 9:
            fade_start(2, FRAMES(60), vec_with_word_x(0, 1));
            D_00535A80->step = 10;
            /* fallthrough */
        case 10:
            if (func_001C9FC0()) {
                D_00535A80->step = 11;
            }
            break;
        case 11:
            func_0031C9D8();
            func_00318A08(0);
            D_00535C38->unk3C = -1;
            D_004D9EC8[0]->position.v = D_00535C38->place.v;
            D_004D9EC8[0]->before.v = D_00535C38->place.v;
            func_0031C7B0(D_00535C38->formation);
            D_00535C38->unk2C = 0;
            D_00535A80->step = 12;
            break;
        case 12:
            D_00535A80->step = 0;
            D_00535A80->state = 2;
            if (D_00535C38->sounds[0] >= 0) {
                sound_stop(D_00535C38->sounds[0]);
                D_00535C38->sounds[0] = -1;
            }
            if (D_00535C38->sounds[1] >= 0) {
                sound_stop(D_00535C38->sounds[1]);
                D_00535C38->sounds[1] = -1;
            }
            func_0031F0E8(100);
            D_00535C38->unk5C = 0;
            break;
        }
        break;
    }
    if (D_00535A80->step == 0) {
        D_00535C38->unk37D4 = 0;
    }
}
