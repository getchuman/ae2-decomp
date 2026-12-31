#include "common.h"
#include "m2c_macros.h"
#include "objects/stone.h"

void effect_cont_free(s32, s32);

void stone_destroy(s32 arg0, Stone *self) {
    effect_cont_free(self->unk244, 0);
}
