#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C110[];

s32 func_0019D818(void) {
    void *base_D_0053C110;
    base_D_0053C110 = D_0053C110;
    return M2C_FIELD(base_D_0053C110, s32 *, 0x10) - M2C_FIELD(base_D_0053C110, s32 *, 0xC);
}
