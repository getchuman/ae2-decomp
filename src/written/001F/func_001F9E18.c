#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "objects/stone.h"
s32 effect_make(s128, s128);
s32 sound_find(s128);
s32 sound_play_at(s32, s128, f32);

static inline s32 not_kind(s32 k) {
    return !((u32) (k - 0x16) < 3U);
}

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, pos, 1.0f);
    }
}

s32 func_001F9E18(s32 arg0, Stone *self) {
    StoneConfig *config = self->config;
    if (not_kind(low_word(script_arg(2))) && (self->unk20 > 0)) {
        self->unk20 = 0;
        effect_at(config->eff_destroy, self->unk30.v);
        sound_at(config->se_destroy, self->unk30.v);
        return 3;
    }
    return 0;
}
