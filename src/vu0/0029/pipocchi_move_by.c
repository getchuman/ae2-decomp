#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DF470[];

void pipocchi_move_by(s128 arg0) {
    void *base_D_005DF470 = D_005DF470;
    if ((M2C_FIELD(base_D_005DF470, s32 *, 0x54) == 0) || (M2C_FIELD(base_D_005DF470, s32 *, 0x54) == 2) || (M2C_FIELD(base_D_005DF470, s32 *, 0x54) == 5) || (M2C_FIELD(base_D_005DF470, s32 *, 0x54) == 8)) {
        M2C_FIELD(base_D_005DF470, s128 *, 0x60) = vec_add_xyz(M2C_FIELD(base_D_005DF470, s128 *, 0x60), arg0);
    }
}
