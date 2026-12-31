#include "common.h"
#include "m2c_macros.h"
#include "objects/paralyzer.h"

void effect_cont_free(s32, s32);
void sound_stop(s32);

void paralyzer_destroy(s32 arg0, Paralyzer *self) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = self->unk190;
    if (temp_v0 != 0) {
        effect_cont_free(temp_v0, 0);
    }
    temp_a0 = self->unk194;
    if (temp_a0 >= 0) {
        sound_stop(temp_a0);
    }
}
