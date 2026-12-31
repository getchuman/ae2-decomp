#include "common.h"
#include "m2c_macros.h"

void object_set_flags(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
}
