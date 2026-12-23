#include "common.h"
#include "m2c_macros.h"

void *func_00281778(void *arg0, f32 fparg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s8 *, 0x54) != 0)) {
        M2C_FIELD(arg0, f32 *, 0xCC) = fparg0;
        M2C_FIELD(arg0, s8 *, 0x58) = 1;
    }
    return arg0;
}
