#include "common.h"
#include "m2c_macros.h"

void vehicle_turn_to(s32 arg0, s128 arg1, f32 fparg0) {
    M2C_FIELD(arg0, s128 *, 0x290) = arg1;
    M2C_FIELD(arg0, f32 *, 0x554) = fparg0;
}
