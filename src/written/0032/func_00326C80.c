#include "common.h"
#include "mmi.h"

void func_00326E68(s32, s128, s32, f32, f32, f32, f32, f32);
int sprintf(char *, const char *, ...);
typedef struct { u8 p0[0x14]; s32 count; u8 p1[0x4]; f32 yOffset; u8 p2[0x10]; s128 pos; f32 alpha; } T004DB160;
extern T004DB160 D_004DB160;
typedef struct { u8 p0[0x14]; s32 count; u8 p1[0x4]; f32 yOffset; u8 p2[0x10]; s128 pos; } T004DB1B0;
extern T004DB1B0 D_004DB1B0;
extern char D_00535E50[];
extern char D_00535E58[];

/* Draw the pair of counts with a dash between them.
 * Matching devices: pin the color lanes and use ppacwn for the original
 * packing delay. The empty barriers keep the float arguments and the
 * digit-count test in their original evaluation order. */
void func_00326C80(s32 arg0) {
    char sp[0x10];
    f32 leftY;
    f32 dashX;
    f32 rightY;
    register f32 digitHeight __asm__("$f22");
    f32 half;
    register f32 quarter __asm__("$f23");
    f32 zero;
    f32 leftOffset;
    f32 rightOffset;
    register f32 leftScale __asm__("$f3");
    f32 rightScale;
    s128 color;

    register s128 high __asm__("$6");
    register s128 low __asm__("$3");
    {
        f32 gray = 128.0f;
        register f32 raw __asm__("$f0") = D_004DB160.alpha;
        register f32 alpha __asm__("$3");
        __asm__("" : "+f"(raw) : "r"(gray));
        alpha = raw;
        __asm__("" : "+r"(alpha));
        high = ppacw(alpha, gray);
        __asm__("" : "+r"(high));
        low = ppacw(gray, gray);
    }
    color = ppacwn(high, low);
    {
        register const char *fmt __asm__("$5") = D_00535E50;
        sprintf(sp, fmt, D_004DB160.count);
    }
    {
        register f32 spacing __asm__("$f16");
        f32 height;
        char *buf = sp;
        register s32 count __asm__("$2") = D_004DB160.count;
        register s32 small __asm__("$2");
        zero = 0.0f;
        spacing = zero;

        digitHeight = 0.28571428f;
        small = count < 10;
        half = 0.5f;
        quarter = 0.25f;
        __asm__("" : "+f"(spacing), "+r"(small), "+f"(digitHeight), "+f"(half), "+f"(quarter));
        height = digitHeight;

        __asm__("" : "+f"(height), "+f"(quarter), "+f"(half) : "r"(buf));
        leftScale = 1.0f;
        leftOffset = spacing;
        if (!small) {
            leftScale = 0.6f;
            leftOffset = 0.07f;
        }
        leftY = low_float(prot3w(D_004DB160.pos));
        func_00326E68((s32)buf, color, arg0,
            (0.2f - leftOffset) + low_float(D_004DB160.pos), D_004DB160.yOffset + leftY + half,
            leftScale * quarter, height, spacing);
    }
    dashX = low_float(D_004DB160.pos);
    func_00326E68((s32)D_00535E58, color, arg0,
        dashX + half, low_float(prot3w(D_004DB160.pos)) + half, quarter, digitHeight, zero);

    {
        T004DB1B0 *other = &D_004DB1B0;
        register const char *fmt __asm__("$5") = D_00535E50;

        sprintf(sp, fmt, other->count);

        __asm__("" : "+f"(digitHeight), "+f"(zero));
        rightScale = 1.0f;
        rightOffset = zero;
        if (other->count >= 0xA) {
            rightScale = 0.6f;
            rightOffset = 0.07f;
        }
        rightY = low_float(prot3w(other->pos));
        func_00326E68((s32)sp, color, arg0,
            (0.8f - rightOffset) + low_float(other->pos), other->yOffset + rightY + 0.5f,
            rightScale * 0.25f, 0.28571428f, 0.0f);
    }
}
