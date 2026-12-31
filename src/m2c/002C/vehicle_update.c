#include "common.h"
#include "m2c_macros.h"

void vehicle_update(s32 arg0) {
    M2C_FIELD(arg0, s128 *, 0x10) = (s128) M2C_FIELD(arg0, s128 *, 0x230);
    M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0x280);
}
