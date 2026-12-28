#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE40(s128);
s32 func_0034BE98(s32);

extern M2C_UNK D_00525920[];

void func_00331F50(s128 name, s128 position, s32 frame, s32 unusedLayer, f32 opacity, f32 angle) {
    /* Matching device: keep the two packed halves in fixed registers.
     * The empty constraints separate texture selection, coordinate packing
     * and the halfword stores. ppacwn retains the EE pack delay. */
    register s128 upper __asm__("$4");
    register s128 rotated __asm__("$3");
    s128 half;
    register s32 zBits __asm__("$5");
    register s32 wBits __asm__("$8");
    register s32 x __asm__("$7");
    register s32 w __asm__("$9");
    register s32 h __asm__("$10");
    register s128 zw __asm__("$6");
    register s128 zeros __asm__("$5");
    Sprite *sprite;
    register s32 texture __asm__("$2");
    register s32 zero __asm__("$3");

    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = 0x15;
    sprite->unkC = func_0034BE98((s32) (void *)D_00525920);
    texture = func_0034BE40(name);
    x = frame * 0x600;
    w = 0x600;
    h = 0x400;
    __asm__("" : : "r"(w), "r"(h));
    upper = pcpyud_a0(position);
    __asm__ volatile("prot3w %0,%1" : "=r"(rotated) : "r"(upper));
    zBits = low_word(upper);
    sprite->unkC = texture;
    __asm__("" : : "m"(sprite->unkC));
    wBits = low_word(rotated);
    zw = ppacw(wBits, zBits);
    zero = 0;
    __asm__("ppacw %0,%1,%1" : "=r"(zeros) : "r"(zero));
    __asm__("" ::: "memory");
    sprite->unk80 = x;
    sprite->unk84 = w;
    sprite->unk86 = h;
    sprite->unk82 = 0;
    zw = ppacwn(zeros, zw);
    __asm__("" : "+r"(zw));
    sprite->unk30 = zw;
    set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, opacity * 128.0f));
    sprite->unk10 = vec_set(low_float(position), low_float(prot3w(position)), 0.0f, 0.0f);
    half = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    sprite->unk8C = 0.0f;
    sprite->unk88 = angle;
    sprite->unk50 = half;
}
