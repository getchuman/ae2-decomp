#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053C078[];

void func_00198750(s32 arg0) {
    M2C_FIELD((void *)D_0053C078, s32 *, 0) = arg0;
    M2C_FIELD((void *)D_0053C078, u32 *, 4) = arg0;
}
