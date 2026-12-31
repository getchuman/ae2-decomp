#include "common.h"
#include "m2c_macros.h"

u32 func_001BB2A8(s32);
extern M2C_UNK D_0053C110[];

void stage_timer_start(s32 arg0) {
    u32 temp_v0;
    M2C_UNK *var_s0;

    var_s0 = (void *)D_0053C110;
    var_s0 = (void *)D_0053C110;
    M2C_FIELD((void *)D_0053C110, s32 *, 4) = arg0;
    M2C_FIELD((void *)D_0053C110, s32 *, 0) = 1;
    M2C_FIELD((void *)D_0053C110, s32 *, 8) = 0;
    temp_v0 = func_001BB2A8(arg0);
    M2C_FIELD((void *)D_0053C110, u32 *, 0xC) = temp_v0;
    M2C_FIELD((void *)D_0053C110, s32 *, 0x10) = temp_v0;
}
