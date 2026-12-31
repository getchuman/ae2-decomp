#include "common.h"
#include "m2c_macros.h"
#include "objects/mech_den.h"

void mech_den_message56(s32 arg0, MechDen *self) {
    M2C_FIELD((s32) self, s32 *, 0x34) = 0;
    M2C_FIELD((s32) self, s32 *, 0x38) = 0;
}
