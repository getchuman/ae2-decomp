#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D4220[];

s8 player_set_visible(s8 arg0) {
    void *base_D_004D4220;

    base_D_004D4220 = D_004D4220;
    M2C_FIELD(base_D_004D4220, s8 *, 0x376) = (1 & arg0);
    if ((arg0 & 1) != 0) {
        M2C_FIELD(base_D_004D4220, s8 *, 0x376) = 0x14;
    }
}
