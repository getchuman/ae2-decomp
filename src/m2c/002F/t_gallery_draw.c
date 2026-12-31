#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D6DE0[];

s128 t_gallery_draw(s32 arg0, s32 arg1, s128 unused) {
    void *base_D_004D6DE0 = D_004D6DE0;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    var_s0 = base_D_004D6DE0 + 0x1C;
    var_s1 = 0xB;
    var_s2 = arg1;
loop_1:
    if (M2C_FIELD(var_s0, s32 *, 4) == 0) {
        goto block_3;
    }
    M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0)(var_s2);
block_3:
    var_s1 -= 1;
    var_s0 += 0x30;
    if (var_s1 >= 0) {
        goto loop_1;
    }
    return 0;
}
