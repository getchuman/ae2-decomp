#include "common.h"
#include "m2c_macros.h"

M2C_UNK SignalSema();
M2C_UNK WaitSema();

s32 viBufCount(void *arg0) {
    s32 temp_s1;

    WaitSema(M2C_FIELD(arg0, s32 *, 0x40));
    temp_s1 = (M2C_FIELD(arg0, s32 *, 0x10) << 0xB) + M2C_FIELD(arg0, s32 *, 0x14);
    SignalSema(M2C_FIELD(arg0, s32 *, 0x40));
    return temp_s1;
}
