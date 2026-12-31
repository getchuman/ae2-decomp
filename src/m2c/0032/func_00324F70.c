#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00325ED8(s32, s32, s32, s32, s32, s32, s32);
extern void *D_00535A80;

s32 func_00324F70(void) {
    s32 value1;
    value1 = M2C_FIELD(D_00535A80, s32 *, 0xC8);
    if (value1 != 5) {
        return 0;
    }
    return func_00325ED8(0x15, 0, 0, 0x100, 0x40, 8, FRAMES(0x78));
}
