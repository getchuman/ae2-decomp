#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053672C;

void func_003480F0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v1;

    temp_v1 = D_0053672C + (arg1 * 0xC00);
    M2C_FIELD(temp_v1, s32 *, 0x24) = arg0;
    M2C_FIELD(temp_v1, s32 *, 0x20) = arg2;
    return;
}
