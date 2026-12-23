#include "common.h"
#include "m2c_macros.h"

extern f32 D_00531A98;
extern M2C_UNK D_005DFCA0[];

void *func_002C1348(void) {
    void *base_D_005DFCA0 = D_005DFCA0;
    M2C_FIELD(base_D_005DFCA0, f32 *, 0x48) = (f32) D_00531A98;
    M2C_FIELD(base_D_005DFCA0, f32 *, 0x4C) = (f32) D_00531A98;
    return 0;
}
