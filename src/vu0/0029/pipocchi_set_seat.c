#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DF470[];

void pipocchi_set_seat(s32 arg0, s128 arg1, f32 fparg0) {
    void *base_D_005DF470;
    base_D_005DF470 = D_005DF470;
    mat_copy(base_D_005DF470 + 0x350, arg0);
    M2C_FIELD(base_D_005DF470, s128 *, 0x390) = arg1;
    M2C_FIELD(base_D_005DF470, f32 *, 0x3A0) = fparg0;
}
