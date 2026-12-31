#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DF470[];

void pipocchi_set_position(s128 arg0) {
    void *base_D_005DF470 = D_005DF470;
    M2C_FIELD(base_D_005DF470, s128 *, 0x60) = arg0;
}
