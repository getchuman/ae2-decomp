#include "common.h"
#include "m2c_macros.h"

extern void *D_00535858;

void particles_reset(void) {
    M2C_MEMBER(D_00535858, s32 *, 4) = 0x20000;
    M2C_MEMBER(D_00535858, s32 *, 8) = 0;
    M2C_FIELD(D_00535858, void **, 0) = (void *) D_00535858;
}
