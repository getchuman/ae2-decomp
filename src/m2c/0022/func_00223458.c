#include "common.h"
#include "m2c_macros.h"
#include "globals/D_00556080.h"

void func_00223458(s32 arg0) {
    D_00556080.unk10 = (s64) M2C_FIELD(((void *)&D_00556080 + (arg0 * 8)), s64 *, 0x18);
}
