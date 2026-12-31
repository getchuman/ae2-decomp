#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_specring.h"

void bs_specring_set_effect_size(BsSpecring *self, f32 fparg0) {
    if (self->unk3D0 != 0) {
        self->unk400 = fparg0;
    }
}
