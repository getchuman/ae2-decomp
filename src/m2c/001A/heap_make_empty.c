#include "common.h"
#include "m2c_macros.h"

extern u32 D_005347A8;

f32 heap_make_empty(void *arg0) {
    s128 value1;
    void *temp_a1;
    void *temp_v1;

    temp_a1 = arg0;
    temp_a1 += 0x40;
    if (arg0 != 0) {
        M2C_FIELD(temp_a1, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC)) - 0x80);
        temp_v1 = (M2C_FIELD(arg0, s32 *, 0xC) + temp_a1);
        M2C_FIELD(temp_a1, s32 *, 0xC) = 0;
        temp_v1 -= 0x40;
        M2C_FIELD(temp_v1, s32 *, 0xC) = 1;
        M2C_FIELD(temp_a1, void **, 0) = temp_v1;
        M2C_FIELD(temp_a1, void **, 4) = temp_v1;
        M2C_FIELD(temp_v1, u32 *, 8) = 0;
        M2C_FIELD(temp_v1, void **, 0) = temp_a1;
        M2C_FIELD(temp_v1, void **, 4) = temp_a1;
        M2C_FIELD(arg0, u32 *, 0x10) = 1;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        D_005347A8 = 1;
        return;
    }
    return;
}
