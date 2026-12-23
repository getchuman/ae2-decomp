#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0660[];

s32 func_001B3580(s32 arg0) {
    void *base_D_003E0660;
    s32 value2;
    s32 value1;
    if (arg0 >= 0x1E) {
        goto block_3;
    }
    base_D_003E0660 = D_003E0660;
    value2 = M2C_FIELD(base_D_003E0660, s32 *, 0x18);
    value1 = value2;
    if (arg0 <= (value1)) {
        goto block_3;
    }
    M2C_FIELD(base_D_003E0660, s32 *, 0x18) = arg0;
block_3:
    return;
}
