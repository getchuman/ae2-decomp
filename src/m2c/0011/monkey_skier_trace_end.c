#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
void effect_cont_free(s32, s32);
void sound_source_free(s32);
void move_path_free(s32);

void monkey_skier_trace_end(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_001FEE58(arg0);
    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 4);
    if (temp_v0_2 != 0) {
        effect_cont_free(temp_v0_2, 0);
    }
    temp_a0 = M2C_FIELD(temp_v0, s32 *, 8);
    if (temp_a0 != 0) {
        sound_source_free(temp_a0);
    }
    move_path_free(M2C_FIELD(temp_v0, s32 *, 0));
}
