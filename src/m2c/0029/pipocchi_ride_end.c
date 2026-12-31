#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DF470[];

void pipocchi_ride_end(void) {
    void *base_D_005DF470 = D_005DF470;
    if (M2C_FIELD(base_D_005DF470, s32 *, 0x54) != 5) {
        goto block_2;
    }
    M2C_FIELD(base_D_005DF470, s32 *, 0x54) = 0;
block_2:
    return;
}
