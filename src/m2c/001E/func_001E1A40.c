#include "common.h"
#include "m2c_macros.h"

s128 func_001DA710();

void func_001E1A40(void *arg0, s128 *arg1, s128 *arg2) {
    if (arg1 != NULL) {
        *arg1 = func_001DA710(M2C_FIELD(arg0, s32 *, 0x20));
    }
    if (arg2 != NULL) {
        *arg2 = func_001DA710(M2C_FIELD(arg0, s32 *, 0x24));
    }
}
