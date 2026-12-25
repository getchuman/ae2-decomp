#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);

extern M2C_UNK D_003B20A0[];
extern M2C_UNK D_00521EB0[];

static inline s32 func_0034BE98_inline(s32 a0) {
    return func_0034BE98(a0);
}

void func_002F6E80(s32 arg0, s128 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    s128 tmp68;
    s8 tmp95;
    s128 tmp74;
    s32 sp0_6_7;
    f32 tmp15;
    u8 var_v1_7;
    s128 tmp28;
    s32 tmp41;
    s32 var_s2_4;
    f32 var_f20_8;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    Sprite *temp_v0;

    var_s2_4 = 0;
    var_s5 = arg0;
    var_f20_8 = fparg0;
    sp0_6_7 = arg2;
    var_v1_7 = (u8) M2C_MEMBER(var_s5, u8 *, 0);
    tmp95 = M2C_MEMBER(var_s5, s8 *, 0);
    if (tmp95 == 0) {
        goto block_10;
    }
    do {
        if (!(((u32) (var_v1_7 - 0x30)) >= 0xAU)) {
            var_s2_4 = ((s8) var_v1_7) - 0x30;
        }
        var_s2_4 = var_s2_4 % 10;
        if (var_s2_4 == 0) {
            goto block_6;
        }
        var_s2_4 -= 1;
        goto block_8;
        block_6:
        var_s4 = 4;
        var_s3 = 1;
        goto block_9;
        block_8:
        var_s4 = var_s2_4 % 5;
        var_s3 = var_s2_4 / 5;
        block_9:
        temp_v0 = func_0018A3F8(0);
        temp_v0->unk8 = sp0_6_7;
        temp_v0->unk4 = 1;
        temp_v0->unkC = func_0034BE98_inline((s32) ((void *) D_00521EB0));
        set_colors(temp_v0, arg1);
        temp_v0->unk84 = 0xC0;
        temp_v0->unk80 = (s16) (var_s4 * 0xC0);
        temp_v0->unk86 = 0xC0;
        temp_v0->unk82 = (s16) (var_s3 * 0xC0);
        tmp74 = vec_set(var_f20_8, fparg1, 0.0f, 0.0f);
        ((VecUnion *) (&temp_v0->unk10))->v = tmp74;
        tmp15 = M2C_MEMBER((void *) D_003B20A0, f32 *, 0xC4);
        tmp68 = vec_set(fparg2 / tmp15, fparg3, 0.0f, 0.0f);
        ((VecUnion *) (&temp_v0->unk30))->v = tmp68;
        tmp28 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ((VecUnion *) (&temp_v0->unk50))->v = tmp28;
        var_s5 += 1;
        var_f20_8 += fparg2 + fparg4;
        tmp41 = M2C_MEMBER(var_s5, s8 *, 0);
        var_v1_7 = M2C_FIELD(var_s5, u8 *, 0);
    } while (tmp41 != 0);
    block_10:
    return;
}
