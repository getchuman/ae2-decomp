#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C110[];

void stage_timer_reset(void) {
    M2C_FIELD((void *)D_0053C110, s32 *, 0) = 0;
    M2C_FIELD((void *)D_0053C110, s32 *, 4) = 0;
    M2C_FIELD((void *)D_0053C110, u32 *, 0xC) = M2C_FIELD((void *)D_0053C110, s32 *, 8) = 0;
    M2C_FIELD((void *)D_0053C110, s32 *, 0x10) = 0;
}
