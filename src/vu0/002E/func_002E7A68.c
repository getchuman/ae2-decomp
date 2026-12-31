#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "version.h"

void func_002E7A68(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, s32 *, 0xE0) = (s32) (random_below(FRAMES(0x3C)) + FRAMES(0x3C));
}
