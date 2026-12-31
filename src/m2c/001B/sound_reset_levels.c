#include "common.h"
#include "m2c_macros.h"

s32 sound_step_to_level(s16);
extern M2C_UNK D_0053F5A0[];

void sound_reset_levels(void) {
    void *base_D_0053F5A0 = D_0053F5A0;
    s32 value1;
    void *var_s0;
    s32 temp_v0;

    var_s0 = base_D_0053F5A0;
    var_s0 = base_D_0053F5A0;
    M2C_FIELD(base_D_0053F5A0, s32 *, 4) = 0x7F;
    M2C_FIELD(base_D_0053F5A0, s32 *, 8) = 0x7F;
    M2C_FIELD(base_D_0053F5A0, s32 *, 0) = 1;
    value1 = sound_step_to_level(7);
    M2C_FIELD(base_D_0053F5A0, s32 *, 0xC) = value1;
    temp_v0 = sound_step_to_level(7);
    M2C_FIELD(base_D_0053F5A0, s32 *, 0x10) = temp_v0;
    M2C_FIELD(base_D_0053F5A0, u32 *, 0x14) = 0x40;
    return;
}
