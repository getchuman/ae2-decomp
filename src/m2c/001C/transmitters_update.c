#include "common.h"
#include "m2c_macros.h"

s32 func_001DA8F8(s32);
extern s32 D_005364BC;
extern s32 D_005364C0;

void transmitters_update(void) {
    s32 value1;
    s32 temp_v1;
    s32 var_s1;
    void *temp_s0;

    var_s1 = 0;
    if (D_005364C0 <= 0) {
        goto block_7;
    }
loop_2:
    temp_v1 = var_s1 << 5;
    temp_s0 = temp_v1 + D_005364BC;
    var_s1 += 1;
    if ((M2C_FIELD(temp_s0, s32 *, 0x10)) == 0) {
        goto block_6;
    }
    value1 = func_001DA8F8((M2C_FIELD(temp_s0, s32 *, 0x10)));
    if (value1 != 0) {
        goto block_5;
    }
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
block_5:
block_6:
    if (var_s1 < D_005364C0) {
        goto loop_2;
    }
block_7:
    return;
}
