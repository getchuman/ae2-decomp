#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
typedef struct {
    s128 name;
    s32 width;
    s32 height;
    s32 unk18[2];
} Texture;

typedef struct {
    s32 first;
    s32 second;
    s32 unk8;
    f32 alpha;
} Settings;

Sprite *sprite_new(s32);
void func_00333398(s32);
s32 texture_find_text(s32);

extern Texture D_003B3950[];
extern Settings *D_003B3B1C[];

void func_00182AB0(void) {
    Settings *settings = D_003B3B1C[0];
    s32 mode = 0x11;
    Sprite *sprite;
    s32 width;
    s32 height;

    width = D_003B3950[settings->first].width;
    height = D_003B3950[settings->first].height;
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 1;
    sprite->unkC = texture_find_text((s32) &D_003B3950[settings->first]);
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    sprite->unk80 = 8;
    sprite->unk82 = 8;
    sprite->unk84 = (s16) (width * 0x10);
    sprite->unk86 = (s16) (height * 0x10);
    ((VecUnion *) &sprite->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(((f32) width * 0.001953125f) / D_003B20A0.width_ratio, (f32) height * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unk88 = 0.0f;
    sprite->unk8C = 0.0f;
    if (settings->second >= 0) {
        width = D_003B3950[settings->second].width;
        height = D_003B3950[settings->second].height;
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 2;
        sprite->unkC = texture_find_text((s32) &D_003B3950[settings->second]);
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, settings->alpha * 128.0f));
        sprite->unk80 = 8;
        sprite->unk82 = 8;
        sprite->unk84 = (s16) (width * 0x10);
        sprite->unk86 = (s16) (height * 0x10);
        ((VecUnion *) &sprite->unk10)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(((f32) width * 0.001953125f) / D_003B20A0.width_ratio, (f32) height * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite->unk88 = 0.0f;
        sprite->unk8C = 0.0f;
    }
    if (settings->first == 0) {
        mode = 1;
    } else if (settings->first == 4) {
        mode = 0x10;
    }
    func_00333398(mode);
}
