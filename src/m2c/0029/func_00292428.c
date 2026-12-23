#include "common.h"
#include "m2c_macros.h"

s32 func_00298140(void);

void func_00292428(s32 arg0) {
    if (func_00298140() != 0) {
        M2C_FIELD(arg0, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x60);
        M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0x70);
    }
}
