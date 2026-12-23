#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E7FB0[];

s64 func_0034BF78(s32 arg0) {
    u16 value1;
    s32 var_v0;
    void *temp_a1;

    var_v0 = 0;
    temp_a1 = (0x90 * arg0) + (void *)D_005E7FB0;
    if (M2C_FIELD(temp_a1, u8 *, 0x53) == 0) {
        return var_v0;
    }
    return (((s64) M2C_FIELD(temp_a1, s16 *, 0x54) << 0x20) | ((s64) (M2C_FIELD(temp_a1, u16 *, 0x5E)) << 0x10) | M2C_FIELD(temp_a1, u16 *, 0x5C));
}
