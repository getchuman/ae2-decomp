#include "common.h"
#include "m2c_macros.h"

s32 func_00325CA8(s32, s32, s32, s32, s8, s32, f32);
extern f32 D_005333F8;
extern void *D_00535A80;

s32 func_00324E68(void) {
    s32 value1;
    s32 value3;
    s32 value2;
    value1 = M2C_FIELD(D_00535A80, s32 *, 0xC8);
    value2 = value1;
    if (5 != value2) {
        return 0;
    }
    value3 = func_00325CA8(0x79, 0, 0x80, 0x100, 0x40, 0x14, D_005333F8);
    return value3;
}
