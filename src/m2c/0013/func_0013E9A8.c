#include "common.h"
#include "m2c_macros.h"

s128 func_0017C378(s128, s128);

void func_0013E9A8(void *arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x60) = func_0017C378(M2C_FIELD(arg0, s128 *, 0x10), arg1);
}
