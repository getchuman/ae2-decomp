#include "common.h"
#include "m2c_macros.h"

s32 func_00260518(s32);
extern s32 D_004C4580[];
extern void *D_0053564C;
extern s32 D_00535740;

s32 func_002604C8(void) {
    s32 var_v0;

    var_v0 = 0x5F;
    if (D_004C4580[0] == 2) {
        goto block_4;
    }
    if (M2C_FIELD(D_0053564C, s32 *, 4) != 0x999C) {
        goto block_3;
    }
    return D_00535740;
block_3:
    var_v0 = M2C_FIELD(func_00260518((s32) D_0053564C), s32 *, 0x10);
block_4:
    return var_v0;
}
