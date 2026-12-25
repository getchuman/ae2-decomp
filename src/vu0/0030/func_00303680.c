#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);

extern M2C_UNK D_00522E00[];

void func_00303680(s32 arg0, s128 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 fparg3_ = fparg3;
    f32 fparg4_ = fparg4;
    u32 arg2_ = arg2;
    s128 arg1_ = arg1;
    s32 tmp13;
    s32 var_fp;
    f32 tmp211;
    u8 tmp230;
    s32 tmp214;
    Sprite *tmp274;
    s32 tmp273;
    u32 tmp201;
    u32 tmp212;
    u32 tmp6;
    tmp6 = arg0;
    var_fp = (tmp212 = 0);
    tmp211 = fparg0;
    tmp201 = 0 != M2C_FIELD(tmp6, s8 *, 0);
    tmp230 = M2C_FIELD(tmp6, s8 *, tmp212);
    if (tmp201)
    {
        do
        {
            if ((tmp230 - 0x30) < 0xAU)
            {
                tmp230 = (tmp230 = tmp230);
                var_fp = ((s8) tmp230) - 0x30;
            }
            tmp214 = 1;
            tmp274 = func_0018A3F8(0);
            tmp274->unk4 = tmp214;
            tmp274->unk8 = arg2_;
            tmp274->unkC = func_0034BE98(D_00522E00);
            set_colors(tmp274, arg1_);
            tmp13 = var_fp % 10;
            tmp274->unk82 = 8;
            tmp274->unk84 = 0x140;
            tmp273 = 0x180;
            tmp274->unk80 = (tmp13 * 0x140) + 8;
            tmp274->unk86 = tmp273;
            tmp274->unk10 = vec_set(tmp211, fparg1, 0.0f, 0.0f);
            tmp274->unk30 = vec_set(fparg2, fparg3_, 0.0f, 0.0f);
            tmp274->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            tmp6 += 1;
            tmp230 = M2C_FIELD(tmp6, s8 *, 0);
            tmp211 += fparg2 + fparg4_;
            tmp230 = tmp230;
        }
        while (0 != M2C_FIELD(tmp6, s8 *, 0));
    }
}
