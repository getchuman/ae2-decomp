#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"

Sprite *func_0018A3F8(s32);
extern f32 D_003B2164[];
extern void *D_00535C38;


void func_00323700(s32 arg0) {
    typedef struct { s128 data[3]; } ColorTable;
    extern ColorTable D_005250F0;
    ColorTable palette = D_005250F0;
    /* matching device: keep the threshold and current value in f0 and f1. */
    register f32 upper __asm__("$f0");
    f32 lower;
    register f32 value __asm__("$f1");
    f32 width;
    f32 y;
    f32 x;
    s128 pos;
    s32 index;
    void *data;
    void *updated;
    Sprite *sprite;

    index = 0;
    data = M2C_FIELD(arg0, void **, 0x80);
    pos = M2C_FIELD(data, s128 *, 0xB0);
    if (low_word(prot3w(pcpyud_a0(pos))) == 0) {
        value = M2C_FIELD(data, f32 *, 0x50);
        x = low_float(pos);
        upper = M2C_FIELD(D_00535C38, f32 *, 0xA4);
        y = low_float(prot3w(pos));
        if (!(upper <= value)) {
            lower = M2C_FIELD(D_00535C38, f32 *, 0xAC);
            if ((value < upper) && (lower <= value)) {
                index = 1;
            } else if (value < lower) {
                index = 2;
            }
        }
        sprite = func_0018A3F8(0);
        sprite->unk4 = 1;
        sprite->unk8 = 1;
        sprite->unkC = -1;
        sprite->unk70 = 0x42;
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x - 0.001f, (y + 0.03f) - 0.001f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(0.07099999f / D_003B2164[0], 0.0109999991f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        updated = M2C_FIELD(arg0, void **, 0x80);
        width = (M2C_FIELD(updated, f32 *, 0x50) * 0.07f) / M2C_FIELD(updated, f32 *, 0x54);
        sprite = func_0018A3F8(0);
        {
            /* matching device: prepare the four sprite attributes before any stores.
               The color address reuses v1 after the first attribute is written. */
            register s128 *color __asm__("$3");
            register int offset __asm__("$2") = index * 16;
            register int attribute4 __asm__("$3") = 1;
            register int attribute8 __asm__("$4") = 2;
            register int texture __asm__("$5") = -1;
            register s64 alpha __asm__("$6") = 0x44;
            __asm__("" : "+r"(offset), "+r"(attribute4), "+r"(attribute8), "+r"(texture), "+r"(alpha));
            sprite->unk4 = attribute4;
            color = (s128 *)((u8 *)&palette + offset);
            sprite->unk8 = attribute8;
            sprite->unkC = texture;
            sprite->unk70 = alpha;
            set_colors(sprite, *color);
        }
        ((VecUnion *) &sprite->unk10)->v = vec_set(x, y + 0.03f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(width / D_003B2164[0], 0.01f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}
