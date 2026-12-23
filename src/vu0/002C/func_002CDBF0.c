#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_002CDBF0(s32 arg0) {
    s128 value1;
    value1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s128 *, 0);
    return vec_sub(M2C_FIELD(arg0, s128 *, 0x230), value1);
}
