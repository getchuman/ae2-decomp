#include "common.h"
#include "m2c_macros.h"

void pipocchi_start_motion(s32, s32, f32, s32);
extern M2C_UNK D_005DF470[];

void pipocchi_fall_start(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_005DF470;
    var_s0 = (void *)D_005DF470;
    M2C_FIELD((void *)D_005DF470, s32 *, 0x54) = 1;
    pipocchi_start_motion((s32) (void *)D_005DF470, 5, 1.0f, 1);
    M2C_FIELD((void *)D_005DF470, s128 *, 0x80) = 0;
}
