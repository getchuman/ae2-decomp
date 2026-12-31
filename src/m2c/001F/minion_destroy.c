#include "common.h"
#include "m2c_macros.h"

void effect_cont_free(s32, s32);
void sound_source_free(s32);
void minion_free(s32, s32);

void minion_destroy(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg2, s32 *, 0x40);
    if (temp_v0 != 0) {
        effect_cont_free(temp_v0, 0);
    }
    temp_a0 = M2C_FIELD(arg2, s32 *, 0x44);
    if (temp_a0 != 0) {
        sound_source_free(temp_a0);
    }
    minion_free(arg0, arg1);
}
