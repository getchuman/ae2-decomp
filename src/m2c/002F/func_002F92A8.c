#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

s32 func_002F92A8(void) {
    return (u32) (M2C_FIELD(D_00535A80, s32 *, 0x68) - 9) < 2U;
}
