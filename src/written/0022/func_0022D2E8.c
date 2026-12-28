#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_0046D780[];

void func_0022D2E8(void) {
    u8 *base = (u8 *) D_0046D780;
    M2C_FIELD(base, s128 *, 0) = vec_set(294.694f, 17.0f, -151.30201f, 71.0f);
    M2C_FIELD(base, f32 *, 0x20) = 43.0f;
    M2C_FIELD(base, f32 *, 0x28) = -4.0f;
    M2C_FIELD(base, f32 *, 0x10) = M2C_FIELD(base, f32 *, 0x14) = M2C_FIELD(base, f32 *, 0x18) = 0.0f;
    M2C_FIELD(base, f32 *, 0x24) = (f32) 11.026679f;
}
