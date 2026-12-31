#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 ammo_index(s32);
extern M2C_UNK D_003E069B[];

void ammo_add_max(s32 arg0, s32 arg1) {
    s32 temp_v0;
    void *temp_a3;

    temp_v0 = ammo_index(arg0);
    if (temp_v0 == 0) {
        goto block_3;
    }
    if (temp_v0 <= 0) {
        goto block_3;
    }
    temp_a3 = (void *)D_003E069B + temp_v0;
    M2C_FIELD(temp_a3, s8 *, 0) = (s8) int_clamp(M2C_FIELD(temp_a3, s8 *, 0) + arg1, 0, 0x63);
block_3:
    return;
}
