#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D4220[];

s128 func_002C33F0(void) {
    void *base_D_004D4220;
    base_D_004D4220 = D_004D4220;
    return M2C_FIELD(base_D_004D4220, s128 *, 0x840);
}
