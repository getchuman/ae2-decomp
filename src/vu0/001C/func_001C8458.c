#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_0054DB90[];
extern M2C_UNK D_00552790[];

s32 func_001C8458(s128 arg0) {
    s8 *var_a1;
    s32 var_a2;
    s32 var_v0x;
    for (var_a2 = 0; var_a2 < 0x10; var_a2++) {
        if (vec_equal(M2C_FIELD(((((struct { u8 a[0x1]; s8 b; u8 c[0xa]; } *) (D_00552790))[var_a2].b * 0x130) + (void *)D_0054DB90), s128 *, 0), arg0) == 0) {
            goto block_3;
        } else {
            var_v0x = 1;
            if (((struct { s8 b; u8 c[0xb]; } *) (D_00552790))[var_a2].b == 2) {
                return var_v0x;
            } else {
                block_3: ;
            }
        }
    }
    var_a2 = 0;
    return var_a2;
}
