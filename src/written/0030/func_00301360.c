#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_002FE190(s32);
s32 func_0034BE98(s32);

extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_00522A10[];
extern M2C_UNK D_00522A20[];
extern M2C_UNK D_00522A30[];


void func_00301360(s32 arg0, s32 arg1) {
    /* Matching device: keep the name in the first argument register and startX across the loops. */
    register s8 *name __asm__("$4");
    f32 width;
    f32 extra;
    register f32 startX __asm__("$f23");
    f32 x;
    s32 column;
    s32 row;
    s32 texture;
    Sprite *sprite;
    f32 y;
    f32 step;

    if (M2C_MEMBER(arg0, s32 *, 0x3F0) == 0xB) {
        if (M2C_MEMBER(M2C_MEMBER(arg0, void **, 0x730), s32 *, 0x898) != 0) {
            name = (void *)D_00522A10;
        } else if (func_002FE190(arg0) == 0) {
            name = (void *)D_00522A20;
        } else {
            name = (void *)D_00522A30;
        }
        texture = func_0034BE98((s32) name);
    } else {
        texture = func_0034BE98((s32) (void *)D_00522A20);
    }
    y = 0.0f;
    width = 0.19999999f;
    step = 0.25f;
    extra = 0.01f;
    /* Matching device: schedule the constants before loading startX. */
    __asm__("" : "+r"(arg0) : "f"(width), "f"(extra), "r"(step));
    startX = M2C_MEMBER(arg0, f32 *, 0x74C);
    for (row = 0; row < 4; row++) {
        x = startX;
        for (column = 0; column < 5; column++) {
            /* Matching device: retain the single-precision addition inside the loop. */
            __asm__("" : "+f"(width));
            sprite = func_0018A3F8(0);
            sprite->unk8 = arg1;
            sprite->unk4 = 1;
            set_colors(sprite, color_set(100.0f, 100.0f, 100.0f, 128.0f));
            sprite->unkC = (s16) texture;
            sprite->unk84 = 0x800;
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk86 = 0x400;
            ((VecUnion *) &sprite->unk10)->v = vec_set(x, y, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set((width + extra) / M2C_MEMBER((void *)D_003B20A0, f32 *, 0xC4), step, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            x += width;
        }
        y += step;
    }
    return;
}
