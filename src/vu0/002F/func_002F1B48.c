#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    f32 x;
    f32 y;
} Place;

typedef struct {
    /* 0x000 */ u8 pad0[0x6E0];
    /* 0x6E0 */ s32 kind;
    /* 0x6E4 */ u8 pad6E4[0x8C];
    /* 0x770 */ s32 from;
    /* 0x774 */ s32 to;
    /* 0x778 */ u8 pad778[0x1FC];
    /* 0x974 */ s32 moves[2];
    /* 0x97C */ u8 pad97C[0x4];
    /* 0x980 */ s32 sprites[2];
    /* 0x988 */ u8 pad988[0x2A8];
} Side;

typedef struct {
    u8 pad0[0x1D4];
    f32 scroll;
    u8 pad1D8[0x38];
    Side sides[2];
} Screen;

void func_00335BB8(s32, s128);
void func_00335D40(s32, s128, s128, f32);
void func_00335D90(s32, s128, f32);
s128 func_00335F80(s32);
extern Place D_004D68E0[];

void func_002F1B48(Screen *self, s32 player) {
    f32 left = 0.0f;
    f32 top = self->scroll;
    Side *side = &self->sides[player];
    s32 to;
    s128 a;

    if (player != 0) {
        top = -top;
        left = 0.495f;
    }
    to = side->to;
    switch (side->kind) {
    case 1:
        func_00335D40(side->moves[0], vec_set(D_004D68E0[side->from + player * 5].x, D_004D68E0[side->from + player * 5].y + top, 0.0f, 1.0f), vec_set(D_004D68E0[side->from + player * 5].x, D_004D68E0[side->from + player * 5].y + top, 0.0f, 1.0f), 0.0f);
        func_00335D40(side->moves[1], vec_set(D_004D68E0[side->to + player * 5].x, D_004D68E0[side->to + player * 5].y + top, 0.0f, 1.0f), vec_set(D_004D68E0[side->to + player * 5].x, D_004D68E0[side->to + player * 5].y + top, 0.0f, 1.0f), 0.0f);
        func_00335BB8(side->sprites[0], func_00335F80(side->moves[0]));
        func_00335BB8(side->sprites[1], func_00335F80(side->moves[1]));
        break;
    case 2: {
        s32 place = to - 5;
        s32 row = place / 5;
        s32 column = place % 5;

        func_00335D40(side->moves[0], vec_set(D_004D68E0[side->from + player * 5].x, D_004D68E0[side->from + player * 5].y + top, 0.0f, 1.0f), vec_set(D_004D68E0[side->from + player * 5].x, D_004D68E0[side->from + player * 5].y + top, 0.0f, 1.0f), 0.0f);
        func_00335D40(side->moves[1], vec_set(column * 0.086f + left + 0.08f, row * 0.1f + top + 0.805f, 0.0f, 1.0f), vec_set(column * 0.086f + left + 0.08f, row * 0.1f + top + 0.805f, 0.0f, 1.0f), 0.0f);
        func_00335BB8(side->sprites[0], func_00335F80(side->moves[0]));
        func_00335BB8(side->sprites[1], func_00335F80(side->moves[1]));
        break;
    }
    case 3: {
        s128 b;

        a = func_00335F80(side->moves[0]);
        b = func_00335F80(side->moves[1]);

        func_00335D90(side->moves[0], vec_set(low_float(b), low_float(prot3w(b)), 0.0f, 1.0f), 0.65f);
        func_00335D90(side->moves[1], vec_set(low_float(a), low_float(prot3w(a)), 0.0f, 1.0f), 0.65f);
        break;
    }
    case 4: {
        a = func_00335F80(side->moves[0]);

        func_00335D90(side->moves[1], vec_set(low_float(a), low_float(prot3w(a)), 0.0f, 1.0f), 0.65f);
        break;
    }
    }
}
