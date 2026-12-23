#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005FE7E0[];

void func_0034B978(s32 arg0, s32 arg1) {
    M2C_FIELD((void *)D_005FE7E0, s16 *, 0) = (s16) (arg0 << 5);
    M2C_FIELD((void *)D_005FE7E0, s16 *, 2) = (s16) (arg1 << 5);
}
