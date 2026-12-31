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

extern M2C_UNK D_00501170[];
extern f32 D_0053647C;
extern f32 D_00536480;
extern s32 D_00536484;
extern s32 D_00536488;
extern s32 D_0054A8E0[];

void func_001C0338(void) {
    f32 scaleX, fade, rem, width;
    f32 scaleY;
    f32 pulse;
    s32 frame;
    Sprite *sprite;

    if (D_0054A8E0[0] < FRAMES(BY_VERSION(0x46, 0xF0))) {
        goto block_20;
    }
    if (D_0054A8E0[0] == FRAMES(BY_VERSION(0x46, 0xF0))) {
        D_00536488 = 0;
        D_0053647C = 1.0f;
        D_00536484 = 0;
    }
    if (D_00536488 == 0) {
        frame = D_00536484 + 1;
        if (frame < 120) {
            D_00536484 = frame;
            D_00536480 = (1.0f - float_cos((f32)frame * 0.026179936f)) * 0.5f;
        } else {
            D_00536484 = 0;
            D_00536488 = 1;
        }
    } else if (D_00536488 == 1) {
        if (++D_00536484 == 200) {
            D_00536488 = 2;
        }
    } else if (D_00536488 == 2) {
        D_00536480 *= 0.9f;
        if (D_00536480 < 0.01f) {
            D_00536484 = 0;
            D_00536488 = 0;
        }
    }
    pulse = D_00536480;
    rem = 1.0f - pulse;
    fade = D_0053647C * 0.93f;
    D_0053647C = fade;
    width = rem * 0.4f;
    scaleY = rem * 0.3f;
    scaleX = width * (1.0f - fade) + fade;
    scaleX = (scaleX * 128.0f * 0.001953125f) + 1.0f;
    scaleY = (scaleY * 112.0f * (1.0f / SCREEN_HEIGHT)) + 1.0f;
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 1;
    sprite->unkC = texture_find_text((s32) (void *)D_00501170);
    set_colors(sprite, vec_splat(128.0f));
    sprite->unk50 = vec_set(1.0f, 0.875f, 0.0f, 0.0f);
    sprite->unk80 = 0;
    sprite->unk82 = 0;
    sprite->unk84 = 0x800;
    sprite->unk86 = 0x800;
    sprite->unk10 = vec_set(scaleX, scaleY, 0.0f, 0.0f);
    sprite->unk30 = vec_set(0.25f, (128.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
block_20:
    return;
}
