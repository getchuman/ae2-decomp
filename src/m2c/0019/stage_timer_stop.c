#include "common.h"
#include "m2c_macros.h"

s8 stage_timer_reset(void);
s32 func_001BB2A8(s32);
extern M2C_UNK D_0053C110[];

void stage_timer_stop(s32 arg0, s32 arg1) {
    void *base_D_0053C110 = D_0053C110;
    s32 value1;
    if (M2C_FIELD(base_D_0053C110, s32 *, 4) != arg0) {
        stage_timer_reset();
        return;
    }
    M2C_FIELD(base_D_0053C110, s32 *, 8) = arg1;
    M2C_FIELD(base_D_0053C110, s32 *, 0) = 2;
    value1 = func_001BB2A8(arg0);
    M2C_FIELD(base_D_0053C110, s32 *, 0x10) = value1;
}
