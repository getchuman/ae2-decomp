#include "vu0.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"
Sprite *sprite_new(s32);
f32 float_cos(f32);
s32 texture_find_text(s32);

extern M2C_UNK D_00501180[];
extern f32 D_0053648C;
extern s32 D_0054A8E0[];

void func_001C05C0(void) {
    f32 wave;
    f32 angle;
    f32 y;
    Sprite *sprite;

    if (D_0054A8E0[0] >= FRAMES(BY_VERSION(0x3C, 0xE6))) {
        if (D_0054A8E0[0] == FRAMES(BY_VERSION(0x3C, 0xE6))) {
            D_0053648C = 1.0f;
        }
        D_0053648C *= 0.9f;
        wave = float_cos(((f32) D_0054A8E0[0] * 0.026179936f) - 1.5707963f);
        angle = wave + 0.75f;
        angle *= 0.05f;
        y = ((wave + 1.0f) * 0.1f * (1.0f - D_0053648C)) + D_0053648C;
        y = (y * 224.0f * 0.001953125f) + 1.0f;
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 1;
        sprite->unkC = texture_find_text((s32) (void *)D_00501180);
        set_colors(sprite, vec_splat(128.0f));
        sprite->unk50 = vec_set(0.0f, 0.875f, 0.0f, 0.0f);
        sprite->unk80 = 0;
        sprite->unk82 = 0;
        sprite->unk84 = 0x1000;
        sprite->unk86 = 0x1000;
        sprite->unk10 = vec_set(0.0f, y, 0.0f, 0.0f);
        sprite->unk88 = angle;
        sprite->unk8C = 0.0f;
        sprite->unk30 = vec_set(0.5f, (256.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    }
}
