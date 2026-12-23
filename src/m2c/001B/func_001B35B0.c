#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0660[];

f32 func_001B35B0(s32 arg0) {
    void *base_D_003E0660;
    s32 value1;
    if (arg0 < 0x1E) {
        base_D_003E0660 = D_003E0660;
        value1 = ((M2C_FIELD(base_D_003E0660, u32 *, 0x14)));
        if (arg0 > value1) {
            M2C_FIELD(base_D_003E0660, s32 *, 0x14) = arg0;
            M2C_FIELD(base_D_003E0660, u32 *, 0x28) = arg0;
        }
    }
}
