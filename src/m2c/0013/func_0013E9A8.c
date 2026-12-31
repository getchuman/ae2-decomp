#include "common.h"
#include "m2c_macros.h"

s128 direction_between(s128, s128);

void func_0013E9A8(void *arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x60) = direction_between(M2C_FIELD(arg0, s128 *, 0x10), arg1);
}
