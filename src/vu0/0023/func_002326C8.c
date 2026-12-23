#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002326C8(void *arg0) {

    if (M2C_FIELD(arg0, u16 *, 0x2288) != 1) {
        M2C_FIELD(arg0, u16 *, 0x2288) = 1U;
        M2C_FIELD(arg0, s128 *, 0x2290) = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}
