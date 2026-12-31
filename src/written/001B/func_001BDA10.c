#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"
Sprite *sprite_new(s32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
s32 texture_find_text(s32);

typedef struct { s32 x, y, w, h; } Rect;

extern Rect D_003EC250[];
extern M2C_UNK D_00500EC0[];

static inline s16 to_texel(u16 a) {
    return a * 0x10;
}

void func_001BDA10(s32 arg0) {
    s32 texture;
    Sprite *sprite;

    if ((arg0 != -1) && (arg0 < 3)) {
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        texture = texture_find_text((s32) (void *)D_00500EC0);
        sprite->unk70 = 0x44;
        sprite->unkC = (s16) texture;
        sprite->unk82 = 0x800;
        sprite->unk84 = 0x1000;
        sprite->unk86 = 0x200;
        sprite->unk80 = 0;
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk30 = vec_set(0.5f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk10 = vec_set(0.0625f, (300.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        func_00224820(vec_set(0.421875f, EUROPE(0.8035714f, 0.703125f), 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), arg0 + 0x26, 0xA, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        sprite->unkC = texture_find_text((s32) (void *)D_00500EC0);
        sprite->unk70 = 0x44;
        sprite->unk80 = to_texel(D_003EC250[arg0].x);
        sprite->unk82 = to_texel(D_003EC250[arg0].y);
        sprite->unk84 = to_texel(D_003EC250[arg0].w);
        sprite->unk86 = to_texel(D_003EC250[arg0].h);
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk30 = vec_set(0.5f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk10 = vec_set(0.46875f, EUROPE(0.7678571f, 0.671875f), 0.0f, 0.0f);
    }
}
