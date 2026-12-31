#include "common.h"
#include "m2c_macros.h"
#include "objects/paralyzer.h"

s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);

void paralyzer_message22(s32 arg0, Paralyzer *self) {
    s128 temp_s0;
    s32 temp_v0;
    s32 var_v1;

    temp_s0 = self->unk30.v;
    temp_v0 = sound_find(self->config->se_loop);
    var_v1 = -1;
    if (temp_v0 >= 0) {
        var_v1 = sound_play_at(temp_v0, temp_s0, 1.0f);
    }
    self->unk194 = var_v1;
}
