#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x7C];
    s32 owned;          /* 0x7C */
    s32 held;           /* 0x80 */
    u8 unk84[0x2C];
    s128 place;         /* 0xB0 */
} Ball;

typedef struct {
    u8 unk0[0x84];
    Ball *ball;         /* 0x084 */
    u8 unk88[0x3C];
    s32 number;         /* 0x0C4 */
    u8 unkC8[0x68];
    s128 ground;        /* 0x130 */
    u8 unk140[0x28];
    f32 shadow;         /* 0x168 */
} Runner;

typedef struct {
    s32 unk0[4];
    Runner *runner;     /* 0x10 */
    s32 unk14[3];
} Place;

typedef struct {
    u8 unk0[0x14];
    s32 minutes;        /* 0x0014 */
    s32 seconds;        /* 0x0018 */
    s32 half;           /* 0x001C */
    u8 unk20[0x20];
    s32 prize;          /* 0x0040 */
    s32 unk44;
    s32 side;           /* 0x0048 */
    s32 unk4C[3];
    s32 unk58;
    s32 unk5C;
    s32 done;           /* 0x0060 */
    u8 unk64[0x1B8];
    s32 limit;          /* 0x021C */
    u8 unk220[0x272C];
    Place order[10];    /* 0x294C */
} Game;

typedef struct {
    u8 unk0[0xC0];
    s32 state;          /* 0xC0 */
    s32 unkC4[2];
    s32 goals[2];       /* 0xCC */
} Match;

typedef struct {
    u8 unk0[0x110];
} Side;

typedef struct {
    f32 x, y;
} Point;

typedef struct {
    u8 unk0[0x108];
    s32 state;          /* 0x108 */
    s32 seconds;        /* 0x10C */
    s32 before;         /* 0x110 */
    f32 beat;           /* 0x114 */
    f32 swing;          /* 0x118 */
    f32 warning;        /* 0x11C: where the writing that runs over the screen is */
    u8 unk120[0x20];
    f32 lift;           /* 0x140 */
    s32 unk144;
    s32 unk148;
} Show;

f32 float_cos(f32); /* the cosine */
s32 sound_play(s32);
s32 func_00317E98(void);
s32 func_0031EE88(void);
s32 func_0031F0A0(void);
void func_00321870(s128, f32);
void func_00321F80(s32, s128, s128, s32);
void func_00322150(f32, f32);
void func_00322810(void);
void func_003229E0(Runner *);
void func_00322FD0(s32);
void func_00323450(s32);
void func_003239C8(Runner *);
void func_00323B60(Side *);
void func_00324340(s128, s32);
void func_00324AC8(s32, s32, s32, s128, s128);
s32 func_00324C88(void);
s32 func_00324CC8(void);
s32 func_00324D40(void);
s32 func_00324D98(void);
s32 func_00324E10(void);
s32 func_00324E68(void);
u32 func_00324EC0(void);
s32 func_00324F18(void);
s32 func_00324F70(void);
s32 func_00324FC8(void);
void func_00326738(s32, s128, s128, s128, s32);
void *func_003268B8(s32, s128, s128, s128, s32);

extern Runner *D_004D9EC8[];
extern Show D_004DAFC0;
extern s128 D_00524F00[], D_00524F10[], D_00524F20[], D_00525060[];
extern Match *D_00535A80;
extern Side *D_00535BFC;
extern Game *D_00535C38;

/* A rectangle on the screen, in dots. */
#define SCREEN(x, y, w, h) vec_set((x) * (1 / 512.0f), (y) * (1 / (f32) SCREEN_HEIGHT), (w) * (1 / 512.0f), (h) * (1 / (f32) SCREEN_HEIGHT))
#define WHITE vec_set(128.0f, 128.0f, 128.0f, 128.0f)
#define S D_004DAFC0

/* Draws what lies over the football game: shadows and marks, the score and the clock, the wheel with the prizes, the map. */
void func_00320440(s128 *name) {
    s32 i;

    if (vec_equal(name[0], D_00524F00[0])) {
        for (i = 0; i < 11; i++) {
            func_00321870(D_004D9EC8[i]->ground, D_004D9EC8[i]->shadow);
        }
    }
    if (D_004D9EC8[0]->ball->owned) {
        func_00324340(D_004D9EC8[0]->ball->place, 0);
    }
    if (vec_equal(name[0], D_00524F10[0])) {
        for (i = 0; i < 10; i++) {
            func_003239C8(D_004D9EC8[i + 1]);
        }
        if (D_00535C38->unk58) {
            func_00323B60(&D_00535BFC[D_00535C38->side ^ 1]);
        }
    }
    if (vec_equal(name[0], D_00524F20[0])) {
        s32 now;
        s32 before;
        f32 grow;
        f32 swing;
        f32 size;
        f32 light;

        switch (D_00535C38->half) {
        case 0:
            func_00326738(0x62, SCREEN(118, 8, 128, 24), vec_words(0, 0, 128, 32), WHITE, 19);
            func_00326738(0x25, SCREEN(128, 16, 128, 24), vec_words(0, 0, 128, 32), WHITE, 18);
            break;
        case 1:
            func_00326738(0x61, SCREEN(118, 8, 128, 24), vec_words(0, 0, 128, 32), WHITE, 18);
            func_00326738(0x26, SCREEN(128, 16, 128, 24), vec_words(0, 0, 128, 32), WHITE, 19);
            break;
        case 2:
            func_00326738(0x14, SCREEN(118, 8, 128, 24), vec_words(0, 0, 128, 32), WHITE, 18);
            break;
        }
        func_00326738(0x5F, SCREEN(12, 188 * (SCREEN_HEIGHT / 448.0f), 200, 24), vec_words(0, 0, 128, 64), WHITE, 10);
        func_00326738(0x5E, SCREEN(300, 188 * (SCREEN_HEIGHT / 448.0f), 200, 24), vec_words(0, 0, 128, 64), WHITE, 10);
        func_00326738(0x4E, SCREEN(12, 8, 84, 36), vec_words(0, 0, 64, 64), WHITE, 10);
        func_00326738(0x4F, SCREEN(416, 8, 84, 36), vec_words(0, 0, 64, 64), WHITE, 10);
        if (D_00535A80->goals[0] < 10) {
            func_00324AC8(D_00535A80->goals[0], 0, 1, SCREEN(30, 14, 48, 24), WHITE);
        } else {
            func_00324AC8(D_00535A80->goals[0], 0, 2, SCREEN(21, 14, 32, 24), WHITE);
        }
        if (D_00535A80->goals[1] < 10) {
            func_00324AC8(D_00535A80->goals[1], 0, 1, SCREEN(434, 14, 48, 24), WHITE);
        } else {
            func_00324AC8(D_00535A80->goals[1], 0, 2, SCREEN(425, 14, 32, 24), WHITE);
        }

        S.before = S.seconds;
        now = func_0031F0A0();
        before = S.before;
        S.seconds = now;
        if (now == 30 && before == 31) {
            S.state = 1;
        }
        switch (S.state) {
        case 1:
            S.state = 2;
            S.beat = 0.0f;
            S.swing = 0.0f;
            S.warning = 1.0f;
            /* fallthrough */
        case 2:
            if (S.warning > -1.0f) {
                func_00326738(0x7D, vec_set(S.warning, 0.2f, 1.0f, 64 / (f32) SCREEN_HEIGHT), vec_words(0, 0, 512, 127),
                              vec_set(128.0f, 128.0f, 128.0f, 64.0f), 0x402);
                S.warning -= 0.01f;
            }
            S.beat += (1.0f - S.beat) * 0.15000004f;
            if (now >= 0 && now <= 10) {
                if (now != before) {
                    S.swing = 0.0f;
                    if (now == 0) {
                        sound_play(7);
                    } else {
                        sound_play(6);
                    }
                }
                S.swing = float_min(S.swing + 0.3f, 3.1415926f);
            }
            break;
        case 3:
            S.state = 4;
            S.beat = 1.0f;
            S.swing = 0.0f;
            /* fallthrough */
        case 4:
            S.beat *= 0.85f;
            break;
        }
        grow = S.beat * 0.02f;
        swing = float_cos(S.swing - 1.5707963f) * 0.03f;
        light = float_cos(S.swing - 1.5707963f) * 127.0f;
        func_00324AC8(D_00535C38->minutes, 1, 1, vec_set(240 / 512.0f, 8 / (f32) SCREEN_HEIGHT, grow + 24 / 512.0f, grow + 24 / (f32) SCREEN_HEIGHT), WHITE);
        func_00326738(0x50, vec_set(266 / 512.0f, 8 / (f32) SCREEN_HEIGHT, grow + 24 / 512.0f, grow + 24 / (f32) SCREEN_HEIGHT), vec_words(0, 0, 32, 32), WHITE, 15);
        size = grow + swing;
        func_00324AC8(D_00535C38->seconds, 1, 2, vec_set(290 / 512.0f, 8 / (f32) SCREEN_HEIGHT, size + 24 / 512.0f, size + 24 / (f32) SCREEN_HEIGHT),
                      vec_set(light + 128.0f, light + 128.0f, light + 128.0f, 128.0f));
        func_00326738(4, SCREEN(224, S.lift * -20.0f + EUROPE(184.0f, 210.0f), 64, 32), vec_words(0, 0, 64, 64), WHITE, 10);
        func_00322150(224 / 512.0f, (S.lift * -20.0f + EUROPE(184.0f, 210.0f)) * (1 / (f32) SCREEN_HEIGHT));
        {
            Point six[6] = { { 0, 0 }, { 64, 0 }, { 0, 64 }, { 64, 64 }, { 0, 64 }, { 64, 0 } };
            Point eight[8] = { { 0, 0 }, { 64, 0 }, { 128, 0 }, { 192, 0 }, { 0, 64 }, { 64, 64 }, { 128, 64 }, { 192, 64 } };
            s32 steps[8] = { 0, 0, 0, 0, 0, 0, 1, 2 };
            Point three[3] = { { 0, 0 }, { 64, 0 }, { 0, 64 } };
            Point back[8] = { { 0, 0 }, { 0, 0 }, { 0, 0 }, { 64, 0 }, { 128, 0 }, { 192, 0 }, { 128, 0 }, { 64, 0 } };
            Point twelve[12] = { { 0, 0 }, { 64, 0 }, { 128, 0 }, { 192, 0 }, { 0, 0 }, { 64, 0 }, { 0, 64 }, { 64, 64 }, { 128, 64 }, { 192, 64 }, { 128, 0 }, { 192, 0 } };
            s128 at = SCREEN(224, S.lift * -20.0f + EUROPE(184.0f, 210.0f), 64, 32);
            s128 part;
            s32 sprite;
            s32 n;
            s32 m;

            switch (D_00535C38->prize) {
            case 0:
                sprite = 0x6A;
                m = (D_003B20A0.frame >> 1) % 36;
                n = m < 30 ? 0 : m - 30;
                part = vec_words(six[n].x, six[n].y, 64, 64);
                if (!S.unk148) {
                    func_00326738(sprite, at, part, WHITE, 13);
                }
                break;
            case 1:
                sprite = 0x75;
                part = vec_words(three[steps[(D_003B20A0.frame >> 2) & 7]].x, three[steps[(D_003B20A0.frame >> 2) & 7]].y, 64, 64);
                if (!S.unk148) {
                    func_00326738(sprite, at, part, WHITE, 13);
                }
                break;
            case 2: {
                s32 speed = 0;
                Ball *ball = D_004D9EC8[0]->ball;

                if (ball->held >= D_00535C38->limit / 2) {
                    speed = ball->held < D_00535C38->limit * 3 / 4 ? 5 : 9;
                }
                if ((D_003B20A0.frame & 7) == 0 && !D_003B20A0.pause && !func_0031EE88()) {
                    sound_play(0x2825);
                }
                if (D_00535A80->state == 0) {
                    if (speed == 5 && ((D_003B20A0.frame / (10 - speed)) & 7) == 1 && !D_003B20A0.pause && !func_0031EE88()) {
                        sound_play(0x2826);
                    }
                    if (speed == 9 && ((D_003B20A0.frame / (10 - speed)) & 7) == 1 && !D_003B20A0.pause && !func_0031EE88()) {
                        sound_play(0x2827);
                    }
                }
                sprite = 0x69;
                part = vec_words(back[(D_003B20A0.frame / (10 - speed)) & 7].x, back[(D_003B20A0.frame / (10 - speed)) & 7].y, 64, 64);
                if (!S.unk148) {
                    func_00326738(sprite, at, part, WHITE, 13);
                }
                if (!S.unk148) {
                    func_00326738(sprite, at, vec_words(back[(D_003B20A0.frame / (10 - speed)) & 7].x + 64.0f, back[(D_003B20A0.frame / (10 - speed)) & 7].y, 64, 64), WHITE, 13);
                }
                break;
            }
            case 3:
                sprite = 0x67;
                part = vec_words(eight[(D_003B20A0.frame >> 2) & 7].x, eight[(D_003B20A0.frame >> 2) & 7].y, 64, 64);
                if (!S.unk148) {
                    func_00326738(sprite, at, part, WHITE, 13);
                }
                break;
            case 4:
                sprite = 0x68;
                part = vec_words(twelve[(D_003B20A0.frame / 6) % 12].x, twelve[(D_003B20A0.frame / 6) % 12].y, 64, 64);
                if (!S.unk148) {
                    func_00326738(sprite, at, part, WHITE, 13);
                }
                break;
            case 5:
            default:
                sprite = 0x75;
                part = vec_words(64, 64, 64, 64);
                if (!S.unk148) {
                    func_00326738(sprite, at, part, WHITE, 13);
                }
                break;
            }
            func_00321F80(sprite, at, part, 14);
        }
    }
    if (vec_equal(name[0], D_00525060[0])) {
        Place *place = &D_00535C38->order[9];

        for (i = 9; i >= 0; i--, place--) {
            if (place->runner->number) {
                func_003229E0(D_004D9EC8[place->runner->number]);
            }
        }
        for (i = 0; i < 2; i++) {
            func_00322FD0(i);
            func_00323450(i);
        }
        func_00322810();
        switch (D_00535A80->state) {
        case 0:
            if (func_00317E98() && (D_003B20A0.frame & 0x38)) {
                func_003268B8(0x16, vec_set(0.5f, 0.3f, 255 / 512.0f, 16 / (f32) SCREEN_HEIGHT), vec_words(0, (D_00535C38->side ^ 1) * 32, 255, 32), WHITE, 13);
            }
            break;
        case 1:
            if (func_00324C88()) {
                D_00535C38->done = 2;
            }
            break;
        case 2:
            break;
        case 3:
            if (func_00324CC8()) {
                D_00535C38->done = 2;
            }
            break;
        case 4:
            if (func_00324D40()) {
                D_00535C38->done = 2;
            }
            break;
        case 5:
            if (func_00324EC0()) {
                D_00535C38->done = 2;
            }
            break;
        case 6:
            if (func_00324D98()) {
                D_00535C38->done = 2;
            }
            break;
        case 7:
            if (func_00324E10()) {
                D_00535C38->done = 2;
            }
            break;
        case 8:
            if (func_00324E68()) {
                D_00535C38->done = 2;
            }
            break;
        case 9:
            if (func_00324F18()) {
                D_00535C38->done = 2;
            }
            break;
        case 10:
            if (func_00324F70()) {
                D_00535C38->done = 2;
            }
            break;
        case 11:
            if (func_00324FC8()) {
                D_00535C38->done = 2;
            }
            break;
        }
    }
}
