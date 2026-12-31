#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "objects/grenade.h"
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
void func_001FA490(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}
static inline void effect_up_at(s128 name, s128 pos, f32 size) {
    if (vec_is_nonzero(name)) {
        effect_make_turned(name, pos, vec_axis_y(), size);
    }
}
static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, pos, volume);
    }
}

s32 grenade_step(s32 arg0, Grenade *self) {
    GrenadeConfig *config = self->config;

    if (self->unk24 != 0) {
        effect_at(config->eff_miss, self->unk30.v);
        sound_at(config->se_miss0, self->unk30.v, config->se_miss0_vol);
        sound_at(config->se_miss1, self->unk30.v, config->se_miss1_vol);
        return 1;
    }
    if (--self->unk20 < 0) {
        effect_up_at(config->eff_hit, self->unk30.v, config->eff_hit_scl);
        sound_at(config->se_hit0, self->unk30.v, config->se_hit0_vol);
        sound_at(config->se_hit1, self->unk30.v, config->se_hit1_vol);
        return 1;
    }
    func_001FA490((s32) self);
    self->unk40.v = vec_add(self->unk40.v, self->unk50.v);
    self->unkC8 += 1.0f;
    if ((f32) self->unk1C0 <= self->unkC8) {
        self->unkC8 = 0.0f;
    }
    return 0;
}
