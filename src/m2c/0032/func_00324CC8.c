#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00325CA8(s32, s32, s32, s32, s32, s32, f32);
extern void *D_00535A80;
extern void *D_00535C38;

s32 func_00324CC8(void) {
    s32 value1;
    s16 var_a0;
    s32 var_a2;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC8) != 5) {
        return 0;
    }
    value1 = M2C_FIELD(D_00535C38, u32 *, 0x48);
    if (value1 == 1) {
        var_a0 = 0x1D;
        var_a2 = 0x80;
    } else {
        var_a0 = 0x79;
        var_a2 = 0;
    }
    return func_00325CA8(var_a0, 0, var_a2, 0x100, 0x40, FRAMES(0x14), 0.85f);
}
