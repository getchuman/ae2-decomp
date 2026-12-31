#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 distance;  /* 0x0C */
    f32 band;      /* 0x10 */
    f32 alpha;     /* 0x14 */
    f32 grown;     /* 0x18 */
    f32 unk1C[3];
    f32 unk28;
    f32 unk2C;
    s32 unk30;
    s32 timer;     /* 0x34 */
    s32 unk38;
    s32 unk3C;
    s32 unk40[4];
    s32 state;     /* 0x50 */
} T004DAFC0;

typedef struct {
    f32 x;
    f32 y;
} Point;

typedef struct {
    Point at[4];
} Corners;

extern T004DAFC0 D_004DAFC0;
extern const Corners D_00525168[]; /* (1, 1), (-1, 1), (1, -1), (-1, -1) */
extern ScriptValue D_00525190[]; /* "sf_ana02_w" */

void func_00326100(void);
Sprite *func_003268B8(s32, s128, s128, s128, s32);
void func_003318D0(s32, s32, s32, f32 *, s32);
s32 texture_find(s128);
Sprite *sprite_new(s32);

static inline void set_place(Sprite *sprite, s32 x, s32 y, s32 width, s32 height) {
    sprite->unk80 = x;
    sprite->unk82 = y;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

s32 func_00325540(void) {
    f32 temp_f1;
    s32 var_v0;
    temp_f1 = D_004DAFC0.grown + ((1.0f - D_004DAFC0.grown) * 0.40000004f);
    D_004DAFC0.grown = temp_f1;
    func_003268B8(0x1D, vec_set(0.5f, EUROPE(0.27142856f, 0.2625f), 0.5f, temp_f1 * EUROPE(0.14285714f, 0.125f)), vec_words(0, 0x40, 0xFF, 0x40), vec_set(128.0f, 128.0f, 128.0f, temp_f1 * 128.0f), 0x405);
    var_v0 = 1;
    if (!(0.9995f <= D_004DAFC0.grown)) {
        var_v0 = 0;
    }
    return var_v0;
}

/* A title: four copies of a picture come together from the corners, a band of light goes over it, and after `wait` frames it grows and
   disappears. Returns 1 at the end. */
s32 func_00325610(s32 wait, s32 unused) {
    Corners corners = D_00525168[0];
    s128 area;
    s32 i;

    func_00326100();
    area = vec_words(0, 0x40, 0xFF, 0x40);
    switch (D_004DAFC0.state) {
    case 0:
        D_004DAFC0.timer = 0;
        D_004DAFC0.distance = 0.1f;
        D_004DAFC0.band = 1.0f;
        D_004DAFC0.alpha = 0.0f;
        D_004DAFC0.grown = 0.0f;
        D_004DAFC0.unk28 = 1.0f;
        D_004DAFC0.unk2C = 0.0f;
        for (i = 0; i < 3; i++) {
            D_004DAFC0.unk1C[i] = 1.0f;
            D_004DAFC0.unk40[i] = 0;
        }
        D_004DAFC0.unk40[0] = 1;
        D_004DAFC0.state = 1;
        break;
    case 1:
        D_004DAFC0.distance *= 0.9f;
        D_004DAFC0.alpha += (1.0f - D_004DAFC0.alpha) * (1.0f - 0.995f);
        D_004DAFC0.alpha = float_max(D_004DAFC0.alpha, 0.005f);
        D_004DAFC0.unk28 *= 0.8f;
        D_004DAFC0.unk2C += (1.0f - D_004DAFC0.unk2C) * (1.0f - 0.65f);
        for (i = 0; i < 4; i++) {
            func_003268B8(0x1D, vec_set(D_004DAFC0.distance * corners.at[i].x + 0.5f, D_004DAFC0.distance * corners.at[i].y + EUROPE(0.27142856f, 0.2625f), 0.5f, EUROPE(0.14285714f, 0.125f)), area, vec_set(128.0f, 128.0f, 128.0f, D_004DAFC0.alpha * 128.0f), i + 0x400);
        }
        if (D_004DAFC0.distance < 0.0005f) {
            D_004DAFC0.state = 2;
        }
        break;
    case 2:
        for (i = 0; i < 4; i++) {
            func_003268B8(0x1D, vec_set(D_004DAFC0.distance * corners.at[i].x + 0.5f, D_004DAFC0.distance * corners.at[i].y + EUROPE(0.27142856f, 0.2625f), 0.5f, EUROPE(0.14285714f, 0.125f)), area, vec_set(128.0f, 128.0f, 128.0f, D_004DAFC0.alpha * 128.0f), i + 0x400);
        }
        if (func_00325540() != 0) {
            D_004DAFC0.state = 4;
        }
        break;
    case 4: {
        f32 light[64];
        f32 row;
        f32 top;

        D_004DAFC0.band = float_max(D_004DAFC0.band - 0.08f, 0.0f);
        func_003318D0(D_004DAFC0.band * 64.0f, 0x40, 0x40, light, 0);
        for (i = 0, row = 0.0f, top = -EUROPE(0.14285714f, 0.125f); i < 64; i++) {
            Sprite *sprite = sprite_new(0);

            sprite->unk4 = 1;
            sprite->unk8 = i + 0x405;
            sprite->unkC = texture_find(D_00525190[0].q);
            set_place(sprite, 0, (s32) row * 16, 0xFF0, 0x10);
            ((VecUnion *) &sprite->unk10)->v = vec_set(0.5f, top + EUROPE(0.54285715f, 0.525f), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(0.498046875f / D_003B20A0.width_ratio, (2.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
            set_colors(sprite, vec_set(140.0f, 128.0f, 108.0f, light[i] * 128.0f));
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
            row += 1.0f;
            top += (2.0f / SCREEN_HEIGHT);
        }
        func_00325540();
        if (D_004DAFC0.band < 0.005f) {
            D_004DAFC0.state = 5;
        }
        break;
    }
    case 5:
        if (func_00325540() != 0) {
            if (D_004DAFC0.timer++ > wait) {
                D_004DAFC0.state = 6;
                D_004DAFC0.grown = 0.0f;
            }
        }
        break;
    case 6:
        D_004DAFC0.grown += (1.0f - D_004DAFC0.grown) * (1.0f - 0.6f);
        func_003268B8(0x1D, vec_set(0.5f, EUROPE(0.27142856f, 0.2625f), D_004DAFC0.grown + 0.5f, EUROPE(0.14285714f, 0.125f) - D_004DAFC0.grown * EUROPE(0.14285714f, 0.125f)), vec_words(0, 0x40, 0xFF, 0x40), vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0x405);
        D_004DAFC0.unk2C *= 0.8f;
        if (D_004DAFC0.grown >= 0.9995f && D_004DAFC0.unk2C <= 0.0005f) {
            D_004DAFC0.state = 8;
        }
        break;
    case 8:
        D_004DAFC0.state = 0;
        return 1;
    }
    return 0;
}
