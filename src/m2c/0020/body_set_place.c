#include "common.h"
#include "m2c_macros.h"

void body_set_place(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x2A0) = arg1;
}
