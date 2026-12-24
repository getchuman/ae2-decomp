#include "common.h"
#include "m2c_macros.h"

u8 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_0010E5B0(u32 arg0) {
    s32 value3;
    s32 var_v0;
    void *temp_v0;

    var_v0 = 6;
    temp_v0 = func_001FEE58(arg0);
    if (!(!((M2C_FIELD(temp_v0, s32 *, 0xC)) & 0x20))) {
        value3 = func_001FF128(arg0);
        return value3;
    } else {
        goto block_3;
    }
block_3:
    if ((((M2C_FIELD(temp_v0, s32 *, 0xC)))) & 4) {
        return var_v0;
    } else {
        var_v0 = 4;
        M2C_FIELD(temp_v0, s32 *, 0xC) = (4 | (M2C_FIELD(temp_v0, s32 *, 0xC)));
    }
    return var_v0;
}
