#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void bs_set_place(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x10) = arg1;
    M2C_FIELD(arg0, s128 *, 0x40) = vec_add(arg1, M2C_FIELD(arg0, s128 *, 0x30));
}
