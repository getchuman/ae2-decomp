#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00325CA8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
extern void *D_00535A80;
extern void *D_00535C38;

s32 func_00324D98(void) {
    M2C_UNK var_a0;
    M2C_UNK var_a2;

    if (5 != M2C_FIELD(D_00535A80, s32 *, 0xC8)) {
        return 0;
    }
    if (M2C_FIELD(D_00535C38, s32 *, 0x48) == 1) {
        var_a0 = 0x1D;
        var_a2 = 0x80;
    } else {
        var_a0 = 0x79;
        var_a2 = 0;
    }
    return func_00325CA8(var_a0, 0, var_a2, 0x100, 0x40, FRAMES(0x14), 0.85f);
}
