#include "common.h"
#include "m2c_macros.h"

void *SignalSema(s32);
void WaitSema(s32);

void viBufFlush(void *arg0) {
    WaitSema(M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x14) + 0x7FF) / 0x800 * 0x800;
    SignalSema(M2C_FIELD(arg0, s32 *, 0x40));
}
