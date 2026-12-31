#include "common.h"
#include "mmi.h"

typedef struct {
    u8 unk0[0x14];
    s32 count; /* 0x14 */
    s32 unk18;
    f32 unk1C; /* 0x1C */
    u8 unk20[0x10];
    s128 position; /* 0x30 */
    f32 alpha; /* 0x40 */
} Counter;

int sprintf(char *, const char *, ...);
void func_00326E68(s8 *, s128, s32, f32, f32, f32, f32, f32);

extern Counter D_004DB160, D_004DB1B0;
extern char D_00535E50[], D_00535E58[];

/* Draws the two counts with a dash between them. The names are guesses.
 * Matching devices: the tied registers and the three empty asm statements below. Without them the constants of the first
 * count are loaded later, and the second count takes its 0.0f from `zero`. */
void func_00326C80(s32 layer) {
    char text[16];
    s128 color;
    f32 zero, half;
    register f32 height __asm__("$f22");
    register f32 quarter __asm__("$f23");
    f32 scale;
    f32 offset, x, y;

    {
        s128 low = ppacw(128.0f, 128.0f);
        register s128 high __asm__("$6") = ppacw(D_004DB160.alpha, 128.0f);

        color = ppacwn(high, low);
    }
    zero = 0.0f;
    {
        register const char *format __asm__("$5") = D_00535E50;

        sprintf(text, format, D_004DB160.count);
    }
    {
        register f32 spacing __asm__("$f16");
        f32 letter_height;
        register s32 one_digit __asm__("$2");

        one_digit = D_004DB160.count < 10;
        spacing = zero;
        height = 0.28571428f;
        half = 0.5f;
        quarter = 0.25f;
        __asm__("" : "+f"(spacing), "+r"(one_digit), "+f"(height), "+f"(half), "+f"(quarter));
        letter_height = height;
        __asm__("" : "+f"(letter_height));
        scale = 1.0f;
        offset = spacing;
        if (!one_digit) {
            scale = 0.6f;
            offset = 0.07f;
        }
        func_00326E68((s8 *) text, color, layer, 0.2f - offset + low_float(D_004DB160.position), D_004DB160.unk1C + low_float(prot3w(D_004DB160.position)) + half, scale * quarter, letter_height, spacing);
    }
    x = low_float(D_004DB160.position);
    func_00326E68((s8 *) D_00535E58, color, layer, x + half, low_float(prot3w(D_004DB160.position)) + half, quarter, height, zero);

    sprintf(text, D_00535E50, D_004DB1B0.count);
    __asm__("" : "+f"(height), "+f"(zero));
    scale = 1.0f;
    offset = zero;
    if (D_004DB1B0.count >= 10) {
        scale = 0.6f;
        offset = 0.07f;
    }
    func_00326E68((s8 *) text, color, layer, 0.8f - offset + low_float(D_004DB1B0.position), D_004DB1B0.unk1C + low_float(prot3w(D_004DB1B0.position)) + 0.5f, scale * 0.25f, 0.28571428f, 0.0f);
}
