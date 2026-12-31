#include "stage_entry.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "float_minmax.h"
#include "version.h"

/* What the function shows of the menu. The names are guesses. */
typedef struct {
    u8 pad0[0x6E8];
    s32 unk6E8;
    u8 pad6EC[0x290];
    s32 unk97C;
    u8 pad980[0x274];
    s32 last;
    u8 padBF8[0x38];
} MenuSide;
typedef struct {
    u8 pad0[0x1D4];
    f32 shift;
#ifdef VERSION_SCPS_15025
    f32 times[9];              /* 0x1D8 */
    u8 pad1FC[0x14];
#else
    u8 pad1D8[0x38];
#endif
    MenuSide sides[2];
} Menu;
typedef struct {
    s32 picture;
    f32 x, y;
} Place;

Sprite *sprite_new(s32);
f32 float_cos(f32); /* the cosine */
void func_002F3230(f32, f32, s32, s32, s32, s128);
void func_002F3A20(Menu *, s32);
s32 texture_find_text(const char *);

extern VecUnion D_004D6650[]; /* the name and the size of each picture */
extern char D_004D66D0[];
extern s32 D_00535A7C;

static inline VecUnion *picture_part(s32 i) {
    return &D_004D6650[i];
}

#ifdef VERSION_SCPS_15025
/* One of the pictures that sway: its place in the texture and on the screen. */
typedef struct {
    s32 u, v;
    f32 x, y;
} Letter;

#endif

/* Draws the menu: its pictures, the sides, one more picture that sways, and the bars of the sides. */
void func_002F2BD8(Menu *self) {
    Place places[4] = {{0, 0.0f, 0.0f}, {1, 0.5f, 0.0f}, {2, 0.5f, 0.45f}, {3, 0.5f, 0.61f}};
    s32 i;
    f32 shift = self->shift;
#ifdef VERSION_SCPS_15025
    Letter letters[9] = {
        {0x00, 0x00, 0.025f, -0.03f}, {0x20, 0x00, 0.075f, -0.03f}, {0x40, 0x00, 0.125f, -0.03f}, {0x60, 0x00, 0.175f, -0.03f}, {0x00, 0x20, 0.1f, 0.025f},
        {0x20, 0x20, 0.025f, 0.08f}, {0x40, 0x20, 0.075f, 0.08f}, {0x60, 0x20, 0.125f, 0.08f}, {0x40, 0x40, 0.175f, 0.08f},
    };
#endif
    f32 light;
    Sprite *sprite;

    for (i = 0; i < 4; i++) {
        s32 width, height;
        s32 *size;

        light = 128.0f;
        if (places[i].picture == 1 && (D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3)) {
            continue;
        }
        size = (s32 *) picture_part(places[i].picture * 2 + 1);
        width = size[0];
        height = size[1];
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = BY_VERSION(i / 3 + 1, 1);
        sprite->unkC = texture_find_text((char *) &D_004D6650[places[i].picture * 2]);
        sprite->unk84 = width * 16;
        sprite->unk80 = 8;
        sprite->unk86 = height * 16;
        sprite->unk82 = 8;
        if (places[i].picture == 0) {
            ((VecUnion *) &sprite->unk10)->v = vec_set(places[i].x, places[i].y + shift, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(width * 0.001953125f / D_003B20A0.width_ratio, height * EUROPE(0.00223214275f, 0.001953125f), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            if (self->sides[0].unk97C != 0) {
                light = 64.0f;
            }
        } else if (places[i].picture == 1) {
            ((VecUnion *) &sprite->unk10)->v = vec_set(places[i].x, places[i].y - shift, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(width * 0.001953125f / D_003B20A0.width_ratio, height * EUROPE(0.00223214275f, 0.001953125f), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            if (self->sides[1].unk97C != 0) {
                light = 64.0f;
            }
        } else {
            ((VecUnion *) &sprite->unk10)->v = vec_set(places[i].x, places[i].y, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(width * 0.001953125f * (1.0f - shift) / D_003B20A0.width_ratio, height * EUROPE(0.00223214275f, 0.001953125f) * (1.0f - shift), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        }
        set_colors(sprite, vec_set(light, light, light, light));
        sprite->unk88 = 0.0f;
        sprite->unk8C = 0.0f;
    }
    if (D_00535A80->unkA0 == 1 || D_00535A80->unkA0 == 3) {
        func_002F3A20(self, 0);
    } else {
        func_002F3A20(self, 0);
        func_002F3A20(self, 1);
    }
#ifdef VERSION_SCPS_15025
    for (i = 0; i < 9; i++) {
        f32 sway;

        self->times[i] = float_mod(self->times[i] + 0.2f, 18.849555f);
        sway = 0.0f;
        if (self->times[i] < 3.1415926f) {
            sway = float_cos(float_mod(self->times[i], 3.1415926f) - 1.5707963f);
        }
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = i + 2;
        sprite->unkC = texture_find_text(D_004D66D0);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk84 = 0x200;
        sprite->unk80 = (u16) letters[i].u * 16 + 8;
        sprite->unk86 = 0x200;
        sprite->unk82 = (u16) letters[i].v * 16 + 8;
        ((VecUnion *) &sprite->unk10)->v = vec_set(letters[i].x + 0.4f, letters[i].y + 0.45571426f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(0.0625f / D_003B20A0.width_ratio, sway * 0.03f + 0.07142857f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 1.0f, 0.0f, 0.0f);
    }
#else
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 2;
    sprite->unkC = texture_find_text(D_004D66D0);
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    sprite->unk84 = 0x800;
    sprite->unk80 = 0;
    sprite->unk86 = 0x400;
    sprite->unk82 = 0;
    {
        f32 x = float_cos(D_00535A7C * 0.031f - 1.5707963f) * 0.01f + 0.5f;
        f32 y = float_cos(D_00535A7C * 0.029f - 1.5707963f) * 0.005f + EUROPE(0.52714283f, 0.51375f);

        ((VecUnion *) &sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
    }
    ((VecUnion *) &sprite->unk30)->v = vec_set(0.25f / D_003B20A0.width_ratio, EUROPE(0.14285714f, 0.125f), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 1.0f, 0.0f, 0.0f);
    sprite->unk88 = float_cos(D_00535A7C * 0.033f - 1.5707963f) * 0.05f;
    sprite->unk8C = 0.0f;
    D_00535A7C++;
#endif
    light = self->sides[0].unk97C != 0 ? 64.0f : 128.0f;
    func_002F3230(0.464f, shift + 0.763f, self->sides[0].unk6E8, 2, self->sides[0].last, vec_set(light, light, light, light));
    if (D_00535A80->unkA0 == 2 || D_00535A80->unkA0 == 0) {
        light = self->sides[1].unk97C != 0 ? 64.0f : 128.0f;
        func_002F3230(0.516f, 0.763f - shift, self->sides[1].unk6E8, 2, self->sides[1].last, vec_set(light, light, light, light));
    }
}
