#include "common.h"
#include "m2c_macros.h"

s32 minion_state_work(s32, s32) __attribute__((pure));
void effect_cont_free(s32, s32);
void sound_source_free(s32);

s32 minion_attack_tank2_end(s32 arg0) {
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = minion_state_work(arg0, 0xC);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0);
    if (temp_v0_2 != 0) {
        effect_cont_free(temp_v0_2, 0);
        sound_source_free(M2C_FIELD(temp_v0, s32 *, 4));
    }
    return 0;
}
