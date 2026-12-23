#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D1B00[];

s128 func_00291EE0(void) {
    void *base_D_004D1B00;
    base_D_004D1B00 = D_004D1B00;
    return M2C_FIELD(base_D_004D1B00, s128 *, 0x200);
}
