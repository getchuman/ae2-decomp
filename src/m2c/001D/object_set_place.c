#include "common.h"
#include "m2c_macros.h"

void object_set_place(void *arg0, s128 arg1, s128 arg2) {
    M2C_FIELD(arg0, s128 *, 0x30) = arg1;
    M2C_FIELD(arg0, s128 *, 0x40) = arg2;
}
