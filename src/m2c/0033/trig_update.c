#include "common.h"
#include "m2c_macros.h"

void stage_object_update(s32, s32, s32, s32);
s32 func_00339FC0(void);

s128 trig_update(s32 arg0, void *arg1, s128 unused) {
    s32 k = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2C4) & 2) {
        stage_object_update(arg0, (s32) arg1, 0, 0);
        return 0;
    }
    if (func_00339FC0() == 0 || (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000) == 0) {
        k = 0x31;
        if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x08000000) k = 0x14;
    }
    stage_object_update(arg0, (s32) arg1, k, 0x10);
    return 0;
}
