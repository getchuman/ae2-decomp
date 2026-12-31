#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00325610(s32, s32);
extern void *D_00535A80;

s32 func_00324C88(void) {
    if (5 != M2C_FIELD(D_00535A80, s32 *, 0xC8)) {
        return 0;
    }
    return func_00325610(FRAMES(0x14), 5);
}
