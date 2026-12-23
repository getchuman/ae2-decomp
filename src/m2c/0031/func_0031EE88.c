#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

s32 func_0031EE88(void) {
    return M2C_FIELD(D_00535A80, s32 *, 0xC0) == 0xC;
}
