#include "common.h"
#include "m2c_macros.h"

u16 player_boomerang_reset_motion(void);
extern M2C_UNK D_005DFB80[];

s32 player_boomerang_enter(s32 arg0) {
    void *base_D_005DFB80;
    player_boomerang_reset_motion();
    base_D_005DFB80 = D_005DFB80;
    M2C_FIELD(base_D_005DFB80, f32 *, 0x48) = (f32) 2.9999998f;
    M2C_FIELD(base_D_005DFB80, f32 *, 0x4C) = (f32) 2.9999998f;
    M2C_FIELD(arg0, u32 *, 0xDAC) = 0;
    return 0;
}
