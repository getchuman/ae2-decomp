#include "common.h"
#include "m2c_macros.h"

void vibration_slot_start(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 0x11);
    M2C_FIELD(arg0, s8 *, 2) = (s8) arg2;
    M2C_FIELD(arg0, s8 *, 0) = 2;
    M2C_FIELD(arg0, f32 *, 8) = fparg0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return;
}
