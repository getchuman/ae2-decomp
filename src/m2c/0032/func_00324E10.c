#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00325CA8(s32, s32, s32, s32, s32, s32, f32);
extern void *D_00535A80;

s32 func_00324E10(void) {
    if (M2C_FIELD(D_00535A80, s32 *, 0xC8) != 5) {
        return 0;
    }
    return func_00325CA8(0x1D, 0, 0, 0x100, 0x40, FRAMES(0x14), 0.85f);
    return 0;
}
