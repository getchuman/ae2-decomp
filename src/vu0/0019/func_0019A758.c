#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

/* Which picture of the sheet shows a letter that is not a digit; the list ends with letter 0. */
typedef struct {
    s8 letter, index;
} Letter;

Sprite *sprite_new(s32);
s32 texture_find_text(s32);
extern Letter D_003DCFE0[];
extern s32 D_004F9CF0[], D_004F9D00[], D_004F9D10[];

/* vec_with_w of mmi.h, but the high pair is made in place and the vector is only read. */
static inline s128 with_w(s128 v, f32 w) {
    s128 high, result;
    __asm__("ppacw %0,%2,%1" : "=r"(high) : "r"(v), "r"(w));
    __asm__("prot3w %0,%1" : "=r"(high) : "r"(high));
    __asm__("pcpyld %0,%2,%1" : "=r"(result) : "r"(v), "r"(high));
    return result;
}

static inline void set_uv(Sprite *sprite, s16 u, s16 v, s16 width, s16 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

static inline s32 is_digit(s32 c) {
    return c - '0' < 10U;
}

/* Draws a text of digits and signs in one of three sizes. Leading zeros are transparent.
 * matching device: `letter` is read before the loop and again in it; read in one place only, both variables share a register. */
void func_0019A758(u8 *text, s32 size, f32 x, f32 y, f32 width, f32 height, f32 gap, s128 color, s32 depth) {
    s32 index, sign, i;
    s32 c;
    u8 letter;
    s32 u, v, w, h;
    s32 *sheet;
    f32 wide;
    s128 shade;
    Sprite *sprite;
    s32 leading = 1;

    for (letter = *text; (c = *text) != 0; text++) {
        letter = *text;
        sign = 0;
        if (is_digit(c)) {
            index = (s8)c - '0';
            if (index > 0) {
                leading = 0;
            } else if (((s8 *)text)[1] == 0) {
                leading = 0;
            }
        } else {
            index = -1;
            for (i = 0; D_003DCFE0[i].letter != 0; i++) {
                if (D_003DCFE0[i].letter == (s8)letter) {
                    index = D_003DCFE0[i].index;
                    break;
                }
            }
            sign = 1;
        }
        if (index < 0) {
            continue;
        }
        wide = width;
        switch (size) {
        case 0:
        default:
            h = 0x60;
            sheet = D_004F9CF0;
            w = 0x60;
            u = index % 5 * 0x60;
            v = index / 5 * 0x60;
            break;
        case 1:
            h = 0x20;
            sheet = D_004F9D00;
            w = 0x1C;
            u = index % 9 * 0x1C;
            v = index / 9 * 0x20;
            break;
        case 2:
            u = index * 0x10;
            v = 0;
            w = 0x10;
            h = 0x18;
            if (index >= 10) {
                w = 0x1E;
                wide = width * 1.8f;
            }
            sheet = D_004F9D10;
            break;
        }
        if (!leading || sign) {
            shade = color;
        } else {
            shade = with_w(color, 0.0f);
        }
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = depth;
        sprite->unkC = texture_find_text((s32)sheet);
        set_colors(sprite, shade);
        set_uv(sprite, u << 4, v << 4, w << 4, h << 4);
        ((VecUnion *)&sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk30)->v = vec_set(wide, height, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        x += (width + gap) * D_003B20A0.width_ratio;
    }
}
