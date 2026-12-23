#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

s32 func_002F9290(void) {
    return (u32) (M2C_FIELD(D_00535A80, s32 *, 0x68) - 5) < 2U;
}
