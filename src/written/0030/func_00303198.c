#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s128 func_0020BE98(s128, s128, s128);
s32 func_00302020(s32, s32);
s32 func_003020A8(s32, s32);
s128 func_00302498(s32);
s128 func_00302660(s32);
s32 func_00302828(s32);
s32 func_00302890(s32);
void func_00302FE8(s32, s32, f32, f32);
void func_00303680(f32, f32, f32, f32, f32, char *, s128, s32);
s32 func_0034BE40(s128);
s32 func_00394048(char *, const char *, ...);

extern f32 D_003B2164[];
extern s128 D_00522DC0[];
extern s128 D_00522DD0[];
extern s128 D_00522DE0[];
extern s128 D_00522DF0[];
extern char D_00535B50[];
#define WHITE vec_set(128.0f, 128.0f, 128.0f, 128.0f)
#define F(type, field) M2C_FIELD(arg0, type *, field)

void func_00303198(int arg0, int layer) {
    char text[16];
    /* Matching device: keep the shared zero in f20 during vector construction,
       then f27 during drawing. Pin the row offset and column index as well. */
    register float nil __asm__("$f20") = 0.0f;
    register float zero __asm__("$f27");
    float x, y, w, h, gx, gy, dx, dy, px, py, sx, sy;
    float offset, shift, col;
    register float row __asm__("$f22");
    register int j __asm__("$18");
    int id, i, next, columns, count, selected;
    Sprite *sprite;
    s128 a, b, c, d, hi, one;

    /* Matching device: pack each vector in halves to share the high pair. */
    s128 half = ppacw(0.5f, 0.5f);
    __asm__("" : "+f"(nil));
    hi = ppacw(nil, nil);

    a = func_0020BE98(D_00522DC0[0], D_00522DD0[0], ppacwn(hi, half));
    one = ppacw(1.0f, 1.0f);
    b = func_0020BE98(D_00522DE0[0], D_00522DF0[0], ppacwn(hi, one));
    x = low_float(a);
    y = low_float(prot3w(a));
    w = low_float(b);
    h = low_float(prot3w(b));
    c = func_00302498(arg0);
    gx = low_float(c);
    gy = low_float(prot3w(c));
    dx = low_float(pcpyud_a0(c));
    dy = low_float(prot3w(pcpyud_a0(c)));
    d = func_00302660(arg0);
    px = low_float(d);
    py = low_float(prot3w(d));
    sx = low_float(pcpyud_a0(d));
    sy = low_float(prot3w(pcpyud_a0(d)));
    columns = func_00302828(arg0);
    count = func_00302890(arg0);
    id = layer + 1;
    if (F(int, 0x75C) >= 9) return;
    if (F(int, 0x75C) < 3) return;
    selected = F(int, 0x754);
    zero = nil;
    __asm__("" : "+f"(zero));
    offset = F(float, 0x76C) - F(float, 0x770);
    shift = 0.033203125f;
    if (selected >= 9) shift = zero;
    func_00394048(text, D_00535B50, selected + 1);
    func_00303680(x + shift + offset, y + zero, w * 20.0f * 0.001953125f, h * 24.0f * 0.0022321428f, -0.005859375f, text, WHITE, 101);
    col = row = 0.0f;
    j = 0;
    for (i = 0; i < count; i = next) {
        next = i + 1;
        if (func_00302020(F(int, 0x3F0), i)) {
            shift = 0.033203125f;
            if (i >= 9) shift = 0.0f;
            /* Matching device: recompute the displayed number for formatting. */
            __asm__("" : "+r"(i));
            next = i + 1;
            func_00394048(text, D_00535B50, next);
            func_00303680(gx + shift + offset + col, gy + zero + row, 0.0390625f, 0.053571426f, -0.005859375f, text, WHITE, layer + 2);
        }
        col += dx;
        if (++j >= columns) {
            row += dy;
            col = 0.0f;
            j = 0;
        }
    }
    col = row = 0.0f;
    j = 0;
    for (i = 0; i < count; i++, id++) {
        if (!func_003020A8(F(int, 0x3F0), i))
            func_00302FE8(arg0, id, gx + offset + col - px, gy + zero + row - py);
        col += sx;
        if (++j >= columns) {
            row += sy;
            col = 0.0f;
            j = 0;
        }
    }
    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = layer;
    sprite->unkC = func_0034BE40(M2C_FIELD(arg0, s128 *, 0x960));
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    ((VecUnion *) &sprite->unk10)->v = vec_set(offset + 0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    sprite->unk80 = 8;
    sprite->unk82 = 8;
    sprite->unk84 = 0x2000;
    sprite->unk86 = 0x1C00;
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
}
