#include "common.h"
#include "m2c_macros.h"

s32 func_0039CB20(s32);
extern s32 D_005364D0;
extern s32 D_005364D4;

void func_001C74D0(void) {
    u8 sp[0x20];

    M2C_FIELD(sp, s32 *, 0x8) = 1;
    M2C_FIELD(sp, s32 *, 0x4) = 1;
    D_005364D0 = func_0039CB20((s32) sp);
    D_005364D4 = 0;
}
