#include "common.h"
#include "m2c_macros.h"

f32 ceilf(f32);

s32 func_00208700(s32 arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = (void *) arg0 + 0x2E0;
    return (s32) ceilf((f32) M2C_FIELD(((arg1 * 4) + M2C_FIELD(M2C_FIELD(temp_a0, void **, 0), s32 *, 8)), s32 *, 0) / M2C_FIELD(temp_a0, f32 *, 8));
}
