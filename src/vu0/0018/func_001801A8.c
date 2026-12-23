#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001801A8(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0) = vec_with_w(arg1, 1.0f);
}
