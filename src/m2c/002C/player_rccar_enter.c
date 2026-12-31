#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DFCA0[];

void *player_rccar_enter(void) {
    void *base_D_005DFCA0 = D_005DFCA0;
    M2C_FIELD(base_D_005DFCA0, f32 *, 0x48) = (f32) 2.9999998f;
    M2C_FIELD(base_D_005DFCA0, f32 *, 0x4C) = (f32) 2.9999998f;
    return 0;
}
