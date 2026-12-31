#include "common.h"
#include "m2c_macros.h"

void effect_cont_free(s32, s32);
void sound_source_free(s32);
void func_00209680(s32);

void mech_den_arm_destroy(s32 arg0, s32 arg1) {
    sound_source_free(M2C_FIELD(arg1, s32 *, 0x14));
    effect_cont_free(M2C_FIELD(arg1, s32 *, 0x10), 0);
    func_00209680(M2C_FIELD(arg1, s32 *, 8));
}
