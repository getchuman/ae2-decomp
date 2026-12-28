#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"

Sprite *func_0018A3F8(s32);
extern f32 D_003B2164[];
extern s32 D_004DAAA4[];

/* Matching device: register pins and empty constraints preserve the
 * interleaving of packed UV extraction, fixed-point conversion and stores.
 * prot3w consumes h as a scheduling dependency; ppacw lists width first
 * to get the retail order of transfers out of the FPU. */
void func_003268B8(s32 id, s128 pos, s128 uv, s128 arg3, s32 arg4)
{
    register s32 arg0 __asm__("$18") = id;
    register s128 arg1 __asm__("$17") = pos;
    register s128 arg2 __asm__("$16") = uv;
    register s128 upper __asm__("$5");
    register u32 x __asm__("$4");
    register u32 y __asm__("$16");
    register u32 w __asm__("$7");
    register u32 h __asm__("$5");
    register f32 px __asm__("$6");
    register f32 py __asm__("$f0");
    register s128 size __asm__("$17");
    register s128 lo __asm__("$4");
    register s128 hi __asm__("$5");
    register f32 sx __asm__("$4");
    register f32 sy __asm__("$6");
    register f32 width __asm__("$f1");
    register f32 height __asm__("$f0");
    register f32 scale __asm__("$f2");
    Sprite *sprite;

    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = arg4;
    {
        register s32 tex __asm__("$3") = D_004DAAA4[arg0 * 2];
        __asm__("" : "+r"(tex));
        sprite->unkC = tex;
    }
    set_colors(sprite, arg3);

    py = low_float(prot3w(arg1));
    px = low_float(arg1);
    __asm__("" : "+r"(px));
    upper = pcpyud_a0(arg2);
    w = low_word(upper);
    py += py;
    __asm__("" : "+r"(arg2), "+r"(upper) : "f"(py));
    x = low_word(arg2);
    h = low_word(prot3w(upper));
    __asm__("prot3w %0,%1" : "=r"(arg2) : "r"(arg2), "r"(h));
    y = low_word(arg2);
    x <<= 4;
    y <<= 4;
    w--;
    h--;
    x += 8;
    y += 8;
    w <<= 4;
    h <<= 4;
    __asm__("" : "+r"(x), "+r"(y), "+r"(w), "+r"(h));
    sprite->unk80 = x;
    lo = ppacw(py, px);
    sprite->unk86 = h;
    sprite->unk82 = y;
    hi = ppacw(0.0f, 0.0f);
    sprite->unk84 = w;
    sprite->unk10 = ppacwn(hi, lo);
    __asm__("" : "+r"(arg1) : : "memory");
    size = pcpyud_a0(arg1);
    sx = low_float(size);
    size = prot3w(size);
    __asm__("" : "+r"(size) : "r"(sx) : "memory");
    scale = D_003B2164[0];
    sy = low_float(size);
    width = sx;
    __asm__("" : "+f"(width));
    height = sy;
    __asm__("" : "+f"(height) : "f"(width));
    width /= scale;
    height += height;
    __asm__("ppacw %0,%2,%1" : "=r"(lo) : "r"(width), "r"(height));
    lo = ppacwn(hi, lo);
    sprite->unk30 = lo;
    __asm__("" : : "r"(lo) : "memory");
    lo = ppacw(0.5f, 0.5f);
    sprite->unk50 = ppacwn(hi, lo);
}
