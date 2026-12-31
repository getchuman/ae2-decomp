#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "matrix_stack.h"
#include "version.h"

typedef struct { u8 pad0[0x8]; s32 unk8; u8 padC[0x4]; s32 time; u8 pad14[0x10]; s32 unk24; u8 pad28[0xC]; f32 alpha; f32 unk38; } Fade;
extern Fade D_0054A8D0;
extern s8 D_00500FF0[];
f32 float_cos(f32);
s32 sprite_new(s32);
s32 texture_find_text(s32);
void func_001BF1D8(void);
void func_001BF3D8(void);

void func_001BEEA0(void) {
    Fade *fade = &D_0054A8D0;
    Sprite *sprite;
    s32 a;

    if (fade->time >= FRAMES(BY_VERSION(0x50, 0xE6))) {
        a = float_cos((f32) ((fade->time * 7 + 0xA0) % 0x168) * 3.1415926f * 0.0055555553f - 1.5707963f) * 54.0f + 74.0f;
        a = a * fade->alpha;
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unkC = texture_find_text((s32) D_00500FF0);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, a));
        sprite->unk70 = 0x44;
        sprite->unk50 = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
        sprite->unk80 = 0;
        sprite->unk82 = 0;
        sprite->unk84 = 0x1010;
        sprite->unk86 = 0x210;
        sprite->unk30 = vec_set(0.5f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        sprite->unk10 = vec_set(0.5f, US_ONLY(0.66964281f, 0.6428571f), 0.0f, 0.0f);
    }
}

void func_001C02A8(void) {
    Fade *g_ = &D_0054A8D0;
    if (g_->unk8 != 1) {
        goto block_3;
    }
    func_001BEEA0();
    return;
block_3:
    if (g_->unk8 == 2) {
        goto block_5;
    }
    goto block_7;
block_5:
    func_001BF1D8();
    goto block_9;
block_7:
    if (g_->unk8 != 3) {
        goto block_11;
    }
    func_001BF3D8();
block_9:
    if (g_->unk24 == 0) {
        goto block_11;
    }
    g_->unk38 = (f32) (g_->unk38 * 0.93f);
block_11:
    return;
}
