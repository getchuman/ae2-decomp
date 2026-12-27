#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);

extern f32 D_003B2164[];
extern M2C_UNK D_004DAAA4[];


void func_00326738(s32 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4) {
    s128 size;
    Sprite *sprite;
    int texture;

    sprite = func_0018A3F8(0);
    sprite->unk4 = 1;
    sprite->unk8 = arg4;
    texture = *(s32 *) ((void *)D_004DAAA4 + (arg0 * 8));
    /* Matching device: keep the full texture index load before narrowing to s16. */
    __asm__("" : "+r"(texture));
    sprite->unkC = texture;
    set_colors(sprite, arg3);
    sprite->unk80 = low_word(arg2) * 16 + 8;
    sprite->unk82 = low_word(prot3w(arg2)) * 16 + 8;
    sprite->unk84 = ((u32)low_word(pcpyud_a0(arg2)) - 1) * 16;
    sprite->unk86 = ((u32)low_word(prot3w(pcpyud_a0(arg2))) - 1) * 16;
    ((VecUnion *) &sprite->unk10)->v = vec_set(low_float(arg1), 2.0f * low_float(prot3w(arg1)), 0.0f, 0.0f);
    size = pcpyud_a0(arg1);
    ((VecUnion *) &sprite->unk30)->v = vec_set(low_float(size) / D_003B2164[0], 2.0f * low_float(prot3w(size)), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
