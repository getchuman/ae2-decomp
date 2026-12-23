#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern M2C_UNK D_005127A0[];

void func_00201E40(s32 arg0, s128 arg1) {
    s128 temp_a1;

    temp_a1 = mat_apply((void *)D_005127A0, arg1);
    M2C_FIELD(arg0, s128 *, 0) = vec_add(M2C_FIELD(arg0, s128 *, 0), temp_a1);
    M2C_FIELD(arg0, s128 *, 0x10) = vec_add(M2C_FIELD(arg0, s128 *, 0x10), temp_a1);
}
