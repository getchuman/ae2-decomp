#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "globals/D_003B20A0.h"

Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);

extern u8 D_00525218[];

void func_00326E68(s8 *text, s128 color, s32 layer, f32 startX, f32 y, f32 width, f32 height, f32 spacing) {
    f32 x = startX;
    s32 column;
    s32 row;
    Sprite *sprite;
    s32 digit = 0;

    /* Matching device: the value set before the loop keeps the copy of the remainder. */
    for (; *text; text++) {
        column = 2;
        if (*text >= '0' && *text <= '9') {
            digit = *text - '0';
            digit %= 10;
            if (digit == 0) {
                column = 1;
                row = 2;
            } else {
                digit--;
                column = digit % 4;
                row = digit / 4;
            }
        } else {
            row = 2;
        }
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = layer;
        sprite->unkC = func_0034BE98((s32) D_00525218);
        set_colors(sprite, color);
        sprite->unk80 = (s16) (column << 0xB);
        sprite->unk82 = (s16) (row << 0xB);
        sprite->unk84 = 0x800;
        sprite->unk86 = 0x800;
        ((VecUnion *) &sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(width / D_003B20A0.unkC4, height, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        x += width + spacing;
    }
}
