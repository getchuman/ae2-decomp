#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

extern M2C_UNK D_004D6520[];
extern void *D_00535C38;

f32 func_002E9AC8(f32 fparg0) {
    return float_clamp(fparg0 * *(f32 *)((void *)D_004D6520 + (M2C_FIELD(D_00535C38, s32 *, 0x40) * 4)), 1.8f, 2.25f);
}
