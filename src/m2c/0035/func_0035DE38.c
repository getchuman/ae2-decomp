#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_00601470[];

void func_0035DE38(s32 arg0, s32 arg1, s32 arg2) {
    s32 t0;

    if (M2C_MEMBER((arg0 * 0xF0) + ((void *) D_00601470), s32 *, 0x18) != 2) {
        return;
    } else {
        t0 = 0x2C;
        M2C_FIELD((arg1 << 5) + M2C_FIELD((arg0 * 0xF0) + ((void *) D_00601470), s32 *, t0), s32 *, 0x24) = arg2;
        return;
    }
}
