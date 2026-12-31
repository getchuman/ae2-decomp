#include "common.h"
#include "m2c_macros.h"
#include "objects/grenade.h"

void effect_cont_free(s32, s32);
void sound_source_free(s32);

void grenade_destroy(s32 arg0, Grenade *self) {
    effect_cont_free(self->unk1C4, 0);
    sound_source_free(self->unk1C8);
}
