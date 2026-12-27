#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_00224820(s128, s128, s32, s32, s128, s32, f32);
s32 func_0034BE98(s32);

extern M2C_UNK D_003EC250[];
extern M2C_UNK D_00500EC0[];

void func_001BDA10(s32 arg0) {
    s32 offset;
    s32 texture;
    Sprite *sprite;

    if ((arg0 != -1) && (arg0 < 3)) {
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        texture = func_0034BE98((s32) (void *)D_00500EC0);
        sprite->unk70 = 0x44;
        sprite->unkC = (s16) texture;
        sprite->unk82 = 0x800;
        sprite->unk84 = 0x1000;
        sprite->unk86 = 0x200;
        sprite->unk80 = 0;
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk30 = vec_set(0.5f, 0.07142857f, 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk10 = vec_set(0.0625f, 0.66964281f, 0.0f, 0.0f);
        func_00224820(vec_set(0.421875f, 0.8035714f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), arg0 + 0x26, 0xA, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0, 0.0f);
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 5;
        sprite->unkC = func_0034BE98((s32) (void *)D_00500EC0);
        {
            /* Matching devices: the original retained separate copies of
             * the rectangle address for these four halfword loads. Keep
             * their registers and shift order with empty constraints. */
            register s64 blend __asm__("$9") = 0x44;
            register s32 base __asm__("$3") = (s32)D_003EC250;
            register s32 start __asm__("$2");
            register s32 a __asm__("$8");
            register s32 b __asm__("$7");
            register s32 c __asm__("$3");
            register u16 u __asm__("$5");
            register u16 v __asm__("$4");
            register u16 width __asm__("$6");
            register u16 height __asm__("$2");
            offset = arg0 * 0x10;
            __asm__("" : "+r"(offset), "+r"(base));
            a = base + offset;
            __asm__("" : "+r"(base));
            start = offset + base;
            __asm__("" : "+r"(a));
            b = a;
            __asm__("" : "+r"(b));
            u = M2C_FIELD(start, u16 *, 0);
            c = b;
            __asm__("" : "+r"(a), "+r"(b), "+r"(c), "+r"(u));
            v = M2C_FIELD(b, u16 *, 4);
            width = M2C_FIELD(c, u16 *, 8);
            __asm__("" : "+r"(u));
            height = M2C_FIELD(a, u16 *, 12);
            sprite->unk70 = blend;
            sprite->unk80 = (s16) (u * 0x10);
            sprite->unk82 = (s16) (v * 0x10);
            sprite->unk84 = (s16) (width * 0x10);
            sprite->unk86 = (s16) (height * 0x10);
        }
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk30 = vec_set(0.5f, 0.07142857f, 0.0f, 0.0f);
        sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk10 = vec_set(0.46875f, 0.7678571f, 0.0f, 0.0f);
    }
}
