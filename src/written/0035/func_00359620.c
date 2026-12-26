#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00359478(void *);

void func_00359620(void *arg0) {
    f32 z;
    func_00359478(arg0);
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    z = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, s16 *, 0) = 4;
    M2C_FIELD(arg0, s32 *, 4) = 0x78;
    M2C_FIELD(arg0, s128 *, 0x10) = vec_set(z, 2.0f, z, z);
    M2C_FIELD(arg0, f32 *, 0x34) = z;
}
