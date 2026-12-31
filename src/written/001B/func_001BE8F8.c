#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_0054A8D0.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
s128 func_0019B5B0(s32);
f32 func_0019B638(s32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
s32 texture_find_text(s32);

typedef struct { char *name; u16 x, y, w, h; } Picture;
typedef struct { s32 kind; f32 y; s32 enabled; } Row;

extern Picture D_003EC280[];

static inline void set_blend(Sprite *s, s64 blend) {
    s->unk70 = blend;
}
static inline void set_uv(Sprite *s, u16 x, u16 y, u16 w, u16 h) {
    s->unk80 = x * 0x10;
    s->unk82 = y * 0x10;
    s->unk84 = w * 0x10;
    s->unk86 = h * 0x10;
}

#ifdef VERSION_SCPS_15025
void func_001BE8F8(s32 arg0, Row *rows, s32 arg2, f32 fparg1) {
#else
void func_001BE8F8(s32 arg0, Row *rows, s32 arg2, f32 fparg0, f32 fparg1) {
#endif
    s32 highlight;
    f32 temp_f20;
    f32 temp_f23;
    f32 scale;
    s128 temp_s0;
    s128 position;
    s32 opacity;
    s32 cursor;
    s32 i;
    Picture *texture;
    Sprite *sprite;

    highlight = 0;
    temp_f23 = EUROPE(D_0054A8D0.unk18 * 200.0f * 0x1.249248p-9f, D_0054A8D0.unk18 * (1.0f / SCREEN_HEIGHT) * 0x1.c92490p+7f);
    if (D_0054A8D0.unk4 == 7) {
        if (D_0054A8D0.unk8 == 2) {
            highlight = D_0054A8D0.unk24 != 0;
        }
    }
    scale = 1.0f;
    if (highlight == 0) {
        scale = D_0054A8D0.unk38;
    }
    for (i = 0; i < arg2; i++) {
        if (!highlight || i != M2C_FIELD(arg0, s32 *, 0)) {
            opacity = (s32)(D_0054A8D0.unk38 * 128.0f);
        } else {
            opacity = 0x80;
        }
        if (rows[i].enabled == 0) {
            opacity = opacity * 0x1.666666p-2f;
        }
        texture = &D_003EC280[rows[i].kind];
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0x10;
        sprite->unkC = texture_find_text((s32) texture->name);
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, opacity));
        set_blend(sprite, 0x44);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
        set_uv(sprite, texture->x, texture->y, texture->w, texture->h);
        ((VecUnion *) &sprite->unk30)->v = vec_set((s16) texture->w * 0.001953125f * scale, (s16) texture->h * (1.0f / SCREEN_HEIGHT) * scale, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk10)->v = vec_set(BY_VERSION(fparg0, 0.5f), fparg1 + (rows[i].y - fparg1) * scale + temp_f23, 0.0f, 0.0f);
    }
    if (highlight != 0) {
        cursor = D_0054A8D0.frame * 8;
    } else {
        cursor = D_0054A8D0.time;
    }
    position = vec_set(0x1.eb851ep-2f - (D_003B20A0.width_ratio * 0x1.47ae14p-3f), D_0054A8D0.unk28 + temp_f23 + 0x1.47ae14p-4f, 0.0f, 0.0f);
    temp_s0 = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
    temp_f20 = func_0019B638(cursor);
    func_00224820(position, temp_s0, 7, 0xA, temp_f20, func_0019B5B0(cursor), 1);
}
