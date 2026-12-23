#include "common.h"
#include "m2c_macros.h"

s32 func_00325CA8(s32, s32, s32, s32, s32, s32, f32);
extern f32 D_005333EC;
extern void *D_00535A80;

s32 func_00324D40(void) {
    if (M2C_FIELD(D_00535A80, s32 *, 0xC8) != 5) {
        return 0;
    }
    return func_00325CA8(0x79, 0, 0x40, 0x100, 0x40, 0x14, D_005333EC);
}
