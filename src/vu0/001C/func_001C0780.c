#include "vu0.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
void func_001C0338(void);
void func_001C05C0(void);
s32 texture_find_text(s32);

extern M2C_UNK D_00501190[];
extern f32 D_00534F0C;
extern f32 D_00534F10;
extern s32 D_0054A8D4[];

/* The other vectors of a sprite are stored through VecUnion here: the game moves none of the words over them. */
#define VEC(field) (((VecUnion *) &(field))->v)

/* Draws the moving background: a small picture repeated eight times in each direction. The names are guesses. */
void func_001C0780(void) {
    f32 width = 0.25f, height = 128.0f / SCREEN_HEIGHT;
    f32 x, y;
    Sprite *sprite;

    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 0;
    sprite->unkC = texture_find_text((s32) (void *) D_00501190);
    set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    VEC(sprite->unk50) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    sprite->unk80 = 0;
    sprite->unk82 = 0;
    sprite->unk84 = 0x3FF0;
    sprite->unk86 = 0x3FF0;
    VEC(sprite->unk10) = vec_set((D_00534F0C - width) * D_003B20A0.width_ratio, (D_00534F10 - height) * (SCREEN_HEIGHT / 448.0f), 0.0f, 0.0f);
    VEC(sprite->unk30) = vec_set(width * 8.0f, height * 8.0f, 0.0f, 0.0f);
    if (!(D_003B20A0.pause & 0x8000)) {
        x = D_00534F0C - 0.0005f;
        D_00534F0C = float_mod(x, width);
        y = D_00534F10 + 0.002f;
        D_00534F10 = float_mod(y, height);
    }
    if ((u32) (D_0054A8D4[0] - 3) >= 4U) {
        func_001C05C0();
        func_001C0338();
    }
}
