#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00325008(s32, s32, f32);
extern void *D_00535A80;

s32 func_00324FC8(void) {
    if (M2C_FIELD(D_00535A80, s32 *, 0xC8) != 5) {
        return 0;
    }
    return func_00325008(FRAMES(0x1E), 5, 0.05f);
}
