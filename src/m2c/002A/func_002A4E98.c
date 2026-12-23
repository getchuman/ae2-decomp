#include "common.h"
#include "m2c_macros.h"

extern u32 D_003B2104[];
extern M2C_UNK D_004D4220[];

s8 func_002A4E98(void) {
    s32 value2;
    s32 value1;
    void *base_D_004D4220 = D_004D4220;
    s32 var_v0;

    value2 = M2C_FIELD(base_D_004D4220, s32 *, 0x364);
    if ((value2) == 0x2E) {
        goto block_3;
    }
    var_v0 = 0;
    if (M2C_FIELD(base_D_004D4220, s8 *, 0x372) != 0) {
        goto block_4;
    }
    var_v0 = 1;
    if (!(0x20 & D_003B2104[0])) {
        return var_v0;
    }
block_3:
    var_v0 = 0;
block_4:
    return var_v0;
}
