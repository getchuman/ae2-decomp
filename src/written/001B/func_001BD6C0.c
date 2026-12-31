#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"
#include "version.h"

typedef struct {
    s32 x, y, right, bottom;
} Area;
s32 sprite_new(s32);
s32 texture_find_text(s32);
extern s32 D_00500EC0[];
extern Area D_003EC220[];

void func_001BD6C0(s32 i, f32 x, f32 y) {
    Sprite *sprite = (Sprite *)sprite_new(0);

    sprite->unk4 = 1;
    sprite->unk8 = 5;
    sprite->unkC = texture_find_text((s32)D_00500EC0);
    sprite->unk70 = 0x44;
    sprite->unk80 = D_003EC220[i].x << 4;
    sprite->unk82 = D_003EC220[i].y << 4;
    sprite->unk84 = D_003EC220[i].right << 4;
    sprite->unk86 = D_003EC220[i].bottom << 4;
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    sprite->unk30 = vec_set(BY_VERSION(0.78125f, 0.5f), BY_VERSION((80.0f / SCREEN_HEIGHT), 0x1.249248p-3f), 0.0f, 0.0f);
    sprite->unk50 = vec_set(0.5f, 0.0f, 0.0f, 0.0f);
    sprite->unk10 = vec_set(x, y, 0.0f, 0.0f);
}
