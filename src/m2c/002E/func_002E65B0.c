#include "common.h"
#include "m2c_macros.h"

void *func_002E6580(s32);
extern void *D_004D9EDC[];
extern void *D_004D9EF0[];

s32 func_002E65B0(s32 arg0) {
    u32 value5;
    void *base_D_004D9EDC;
    f32 value4;
    f32 value3;
    f32 value2;
    void *value1;
    s32 temp_a2;

    value5 = M2C_FIELD(arg0, u32 *, 0x44);
    temp_a2 = (value5);
    if (temp_a2 == 5) {
        base_D_004D9EDC = D_004D9EDC;
        value4 = M2C_FIELD((*(void * *)base_D_004D9EDC), f32 *, 0x1A0);
        value3 = value4;
        value2 = value3;
    } else {
        goto block_3;
    }
    if (190.0f < (value2)) {
            return 1;
        return;
    }
block_3:
    if (0xA != temp_a2) {
        goto block_6;
    }
    if (M2C_FIELD(D_004D9EF0[0], f32 *, 0x1A0) < -190.0f) {
        return 1;
    }
block_6:
    return func_002E6580(arg0);
    return 1;
}
