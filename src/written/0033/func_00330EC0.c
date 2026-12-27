#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
f32 func_001A2C40(f32);
s32 func_0034BE98(s32);

extern u32 D_003B20E4[];
extern M2C_UNK D_005258D0[];


/* Matching device: mmi.h color_set with its low pair pinned to v1 so
   the pack follows the store to unk70. Keep the same MMI spacing. */
static inline s128 sprite_color(f32 r, f32 g, f32 b, f32 a) {
    register s128 low __asm__("$3");
    s128 high;

    low = ppacw(g, r);
    high = ppacw(a, b);
    __asm__ volatile("nop");
    return ppacw(high, low);
}

void func_00330EC0(s32 arg0, s32 arg1) {
    /* Matching device: keep the texture size, mode, scale and loop counter in retail registers. */
    register s32 size __asm__("$23");
    register s64 mode __asm__("$3");
    s32 layer;
    f32 angle;
    f32 phase;
    s128 position;
    s32 texture;
    register f32 scale __asm__("$f1");
    register s32 remaining __asm__("$21");
    u32 frame;
    Sprite *sprite;
    void *item;

    frame = (u32) D_003B20E4[0] % 360U;
    layer = arg1;
    phase = (f32)frame;
    item = (void *)(arg0 + 0x30);
    size = 0x200;
    remaining = 0x1F;
    angle = func_001A2C40((phase * 3.1415926f * 0.0055555553f) - 1.5707963f) * 0.08726645f;
    do {
        if (M2C_FIELD(item, s32 *, 8) <= 0) {
            sprite = func_0018A3F8(0);
            sprite->unk4 = 1;
            sprite->unk8 = layer;
            texture = func_0034BE98((s32) (void *)D_005258D0);
            mode = 0x48;
            sprite->unk70 = mode;
            sprite->unkC = (s16) texture;
            set_colors(sprite, sprite_color(128.0f, 100.0f, 64.0f, 128.0f));
            scale = M2C_FIELD(item, f32 *, 4);
            scale *= M2C_FIELD(item, f32 *, 0);
            position = M2C_FIELD(item, s128 *, -0x10);
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = size;
            sprite->unk86 = size;
            sprite->unk10 = vec_set(low_float(position), low_float(prot3w(position)), 0.0f, 0.0f);
            scale *= 0.05f;
            sprite->unk30 = vec_set(scale, scale, 0.0f, 0.0f);
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            sprite->unk88 = angle;
            sprite->unk8C = 0.0f;
        }
        remaining -= 1;
        item += 0x40;
    } while (remaining >= 0);
}
