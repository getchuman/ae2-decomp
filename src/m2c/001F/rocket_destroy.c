#include "common.h"
#include "m2c_macros.h"
#include "objects/rocket.h"

void effect_cont_free(s32, s32);

void rocket_destroy(s32 arg0, Rocket *self) {
    effect_cont_free(self->unk204, 0);
}
