#include "common.h"
#include "m2c_macros.h"

void object_set_direction(s32 arg0, s128 arg1) {
    M2C_FIELD(arg0, s128 *, 0x40) = arg1;
}
