#include "common.h"
#include "m2c_macros.h"

void func_001E7520(void *arg0, s128 arg1, s128 arg2) {
    M2C_FIELD(arg0, s128 *, 0x220) = arg1;
    M2C_FIELD(arg0, s128 *, 0x230) = arg2;
}
