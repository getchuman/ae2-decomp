#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "objects/minion.h"

f32 func_001E8E18(Minion *self, f32 fparg0, f32 fparg1) {
    f32 temp_f12;

    temp_f12 = float_max(fparg0, self->unk20C - fparg1);
    self->unk20C = temp_f12;
    return temp_f12;
}
