#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005405C0[];

void sounds_next_frame(void) {
    void *base_D_005405C0 = D_005405C0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(base_D_005405C0, s32 *, 0x9C) + 1;
    M2C_FIELD(base_D_005405C0, s32 *, 0x9C) = temp_v1;
    if (3 != temp_v1) {
        goto block_2;
    }
    M2C_FIELD(base_D_005405C0, s32 *, 0x9C) = 0;
block_2:
    M2C_FIELD(((M2C_FIELD(base_D_005405C0, s32 *, 0x9C) * 0x34) + base_D_005405C0), s32 *, 0x30) = 0;
    return;
}
