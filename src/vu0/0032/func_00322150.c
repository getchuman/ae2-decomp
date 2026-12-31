#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 unk0;
    f32 angle;         /* 0x04 */
    f32 speed;         /* 0x08 */
    u8 padC[0x114];
    s128 shown;        /* 0x120 */
    s32 state;         /* 0x130 */
    s32 frames;        /* 0x134 */
    s32 row;           /* 0x138 */
    s32 column;        /* 0x13C */
    /* Matching device: a union. With a plain f32 GCC knows that a store to it cannot reach D_003B20A0.pause and reads that one earlier. */
    union { f32 f; s32 w; } size; /* 0x140 */
    u8 pad144[4];
    s32 unk148;
} Wheel;

typedef struct {
    u8 pad0[0x40];
    s32 prize;             /* 0x40 */
    u8 pad44[4];
    s32 unk48;
    u8 pad4C[8];
    s32 state;             /* 0x54 */
    u8 pad58[0x5C];
    s32 faces[5][3][6];    /* 0xB4 */
} Match;

typedef struct {
    u8 pad0[0xCC];
    s32 points[2];         /* 0xCC */
} Game;

typedef struct {
    s32 of[6];
} Pictures;

void func_001940C0(s128, f32, f32);
void func_00194018(s128, f32, f32);
f32 func_00197890(s128);
void func_001945A0(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, s32, s32);
void func_00194930(s128, f32);
void func_00194948(s128, s32);
void func_00194AB0(s128);
f32 float_cos(f32); /* the cosine */
void sound_play(s32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
s32 func_00317E98(void);
void func_00318A08(s32);
s32 func_0031EE88(void);
void func_00326738(s32, s128, s128, s128, s32);
extern s128 D_004DAEE0[];
extern Wheel D_004DAFC0;
extern const Pictures D_005250D8[];
extern Game *D_00535A80;
extern Match *D_00535C38;

/* A wheel with six pictures, drawn around x and y: it turns, stops at one of them and shows what that one gives. */
void func_00322150(f32 x, f32 y) {
    Pictures pictures = D_005250D8[0];
    s32 row;
    s32 column;
    s32 picture;
    s32 i;
    f32 angle;

    if (D_004DAFC0.frames != 0) {
        D_004DAFC0.frames--;
        if (D_004DAFC0.frames & 0x38) {
            s128 shown = D_004DAFC0.shown;

#ifdef VERSION_SCPS_15025
            func_00194018(shown, 0.5f - func_00197890(shown) * 0.8f, 0.66f);
#else
            func_001940C0(shown, 0.5f, 0.56f);
#endif
            func_00194948(shown, 20);
            func_00194AB0(shown);
            func_00194860(shown, 0, 1);
            func_001948F8(shown, 0, 7);
            func_00194930(shown, 0.8f);
        } else {
            func_001945A0(D_004DAFC0.shown);
        }
        if (D_004DAFC0.frames == 1) {
            func_001945A0(D_004DAFC0.shown);
        }
    }
    switch (D_00535C38->state) {
    case 0:
        if (D_004DAFC0.frames == 0) {
            D_004DAFC0.size.f *= 0.7f;
        }
        break;
    case 1:
        D_004DAFC0.unk148 = 0;
        break;
    case 3:
        if (float_mod(D_004DAFC0.angle + 0.5235987f, 1.0471974f) >= 0.85f) {
            D_00535C38->state = 4;
            D_004DAFC0.state = 8;
            D_004DAFC0.speed = 0.0f;
            D_004DAFC0.angle = (s32) (D_004DAFC0.angle * 0.95492983f) * 1.0471974f + 0.5235987f;
        }
        break;
    case 7:
        D_004DAFC0.state = 0;
        return;
    }
    if (func_00317E98() == 0) {
        return;
    }
    switch (D_004DAFC0.state) {
    case 0:
        D_004DAFC0.state = 1;
        D_004DAFC0.angle = 0.0f;
        D_004DAFC0.speed = 0.15f;
        if (D_00535A80->points[0] == D_00535A80->points[1]) {
            row = 2;
        } else {
            /* by how many points one side is ahead of the other */
            i = D_00535A80->points[0] - D_00535A80->points[1];
            if (D_00535C38->unk48 != 1) {
                i *= -1;
            }
            if (i >= 3) {
                row = 0;
            } else if (i > 0) {
                row = 1;
            } else if (i < 0) {
                row = 3;
            } else {
                row = 4;
            }
        }
        D_004DAFC0.row = row;
        D_004DAFC0.size.f = 0.0f;
        D_004DAFC0.column = random_below(3);
        /* fall through */
    case 1:
        D_004DAFC0.size.f = 1.0f;
        row = D_004DAFC0.row;
        column = D_004DAFC0.column;
        picture = D_00535C38->faces[row][column][(s32) (D_004DAFC0.angle * 0.95492983f)];
        if (D_003B20A0.pause == 0 && func_0031EE88() == 0) {
            if (D_00535C38->prize != picture) {
                sound_play(0x2834);
            }
            D_004DAFC0.angle = float_mod(D_004DAFC0.angle + D_004DAFC0.speed, 6.2831851f);
        }
        func_00318A08(picture);
        break;
    case 8:
        if (D_004DAFC0.unk148 == 0) {
            D_004DAFC0.unk148 = 1;
        }
        if (D_00535C38->prize != 0) {
            s128 shown = D_004DAEE0[D_00535C38->prize];

            if (vec_is_nonzero(D_004DAFC0.shown)) {
                func_001945A0(D_004DAFC0.shown);
            }
            D_004DAFC0.shown = shown;
            D_004DAFC0.frames = FRAMES(0xB4);
        }
        break;
    }
    row = D_004DAFC0.row;
    column = D_004DAFC0.column;
    angle = -0.5235987f;
    for (i = 0; i < 6; i++) {
        s128 piece;
        f32 left;
        f32 top;

        picture = D_00535C38->faces[row][column][i];
        if (picture == 5) {
            piece = vec_words(0x40, 0x40, 0x40, 0x40);
        } else {
            piece = vec_words(0, 0, 0x40, 0x40);
        }
        left = float_cos(D_004DAFC0.angle + angle - 1.5707963f) * 48.0f + 18.0f;
        top = float_cos(D_004DAFC0.angle + angle) * -24.0f + 10.0f;
        func_00326738(pictures.of[picture], vec_set(x + left * 0.001953125f, y + top * EUROPE(0.0022321428f, 0.001953125f), 0.0625f, EUROPE(0.035714284f, 0.03125f)), piece, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0xD);
        angle -= 1.0471974f;
    }
    func_00224820(vec_set(0.5f, 0.66f, 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 1.0f), 0x25, 0xD, -1.5707963f,
                  vec_set(128.0f, 128.0f, 128.0f, float_abs(float_cos((f32) (D_003B20A0.frame * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f)) * 128.0f), 0);
}
