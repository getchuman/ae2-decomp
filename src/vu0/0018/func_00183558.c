#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern M2C_UNK D_005368D0[];

void func_00183558(void) {
    M2C_MEMBER((void *)D_005368D0, s128 *, 0xA0) = vec_lerp(M2C_MEMBER((void *)D_005368D0, s128 *, 0xB0), M2C_MEMBER((void *)D_005368D0, s128 *, 0xA0), 0.9f);
}
