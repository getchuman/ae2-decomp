#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);

typedef struct { u8 p0[0xC4]; f32 fC4; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern M2C_UNK D_00525218[];


void func_00326E68(s32 arg0, s128 color, s32 arg2, f32 startX, f32 y, f32 width, f32 height, f32 spacing) {
    int test;
    s32 layer;
    f32 x;
    s32 digit;
    s32 column;
    s32 row;
    s32 text;
    u8 ch;
    Sprite *sprite;

    text = arg0;
    x = startX;
    layer = arg2;
    ch = (u8) M2C_FIELD(text, s8 *, 0);
    if (M2C_FIELD(text, s8 *, 0) != 0) {
        do {
            column = 2;
            if ((u32) (ch - 0x30) < 0xAU) {
                digit = (s8) ch - 0x30;
                /* Matching device: preserve the subtraction before division and take the remainder in v1. */
                __asm__("" : "+r"(digit));
                {
                    register int rem __asm__("$3") = digit % 10;
                    __asm__("" : "+r"(rem));
                    digit = rem;
                }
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
            sprite->unkC = func_0034BE98((s32) (void *)D_00525218);
            set_colors(sprite, color);
            sprite->unk80 = (s16) (column << 0xB);
            sprite->unk82 = (s16) (row << 0xB);
            sprite->unk84 = 0x800;
            sprite->unk86 = 0x800;
            ((VecUnion *) &sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(width / D_003B20A0.fC4, height, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            text += 1;
            x += width + spacing;
        } while ((test = M2C_FIELD(text, s8 *, 0), ch = M2C_FIELD(text, u8 *, 0), test));
    }
}
