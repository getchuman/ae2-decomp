#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE40(s128);

extern f32 D_003B2164[];

static inline s32 func_0034BE40_inline(s128 a0) {
    return func_0034BE40(a0);
}

void func_002F3620(s128 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    s128 tmp67_9;
    s128 tmp67;
    s32 tmp21;
    s128 tmp53;
    s32 tmp28;
    f32 fparg1_ = fparg1;
    s128 arg0_ = arg0;
    s128 tmp20;
    Sprite *temp_v0;
    Sprite * temp_v0_3;
    temp_v0_3 = func_0018A3F8(0);
    temp_v0_3->unk4 = 1;
    temp_v0_3->unk8 = arg1;
    tmp21 = func_0034BE40(arg0_);
    temp_v0_3->unkC = tmp21;
    set_colors(temp_v0_3, color_set(fparg2, fparg2, fparg2, fparg4));
    temp_v0_3->unk80 = 8;
    temp_v0_3->unk82 = 8;
    temp_v0_3->unk84 = 0x3F0;
    temp_v0_3->unk86 = 0x3F0;
    tmp20 = vec_set(fparg0, fparg1_, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0_3->unk10)->v = tmp20;
    tmp20 = vec_set((fparg3 * 0.072265625f) / D_003B2164[0], fparg3 * 0.08258928f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0_3->unk30)->v = tmp20;
    tmp67_9 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    ((VecUnion *) &temp_v0_3->unk50)->v = tmp67_9;
}
