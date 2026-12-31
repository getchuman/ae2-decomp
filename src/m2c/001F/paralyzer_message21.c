#include "common.h"
#include "m2c_macros.h"
#include "objects/paralyzer.h"

void sound_stop(s32);

void paralyzer_message21(s32 arg0, Paralyzer *self) {
    sound_stop(self->unk194);
    self->unk194 = -1;
}
