#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FB0[];

s64 texture_offset_of(s32 arg0) {
    s64 var_v0;
    void *temp_v1;
    s64 var_v0x;
    temp_v1 = (void *)D_005E7FB0 + (arg0 * 0x90);
    if (M2C_FIELD(temp_v1, u8 *, 0x53) == 0) {
        var_v0x = 0;
        return var_v0x;
    } else {
        var_v0 = ((s64) M2C_FIELD(temp_v1, s16 *, 0x5A) << 0x20) | ((u64) ((s64) M2C_FIELD(temp_v1, s16 *, 0x58) << 0x20) >> 0x20);
        goto out;
    }
out:
    return var_v0;
}
