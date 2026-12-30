#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536624;

void func_00207AE0(s32 owner) {
    s32 last;

    if (M2C_FIELD(owner, s32 *, 0x20) != 0) {
        for (last = M2C_FIELD(owner, s32 *, 0x20); M2C_FIELD(last, s32 *, 0x50) != 0; last = M2C_FIELD(last, s32 *, 0x50)) {
        }
        M2C_FIELD(last, s32 *, 0x50) = D_00536624;
        D_00536624 = M2C_FIELD(owner, s32 *, 0x20);
        M2C_FIELD(owner, s32 *, 0x20) = 0;
    }
}
