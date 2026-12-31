#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 effect_set_matrix(s32 self, void *matrix, f32 scale) {
    if (self == 0 || M2C_FIELD(self, s8 *, 0x54) == 0) {
        return self;
    }
    mat_copy((void *)(self + 0x60), matrix);
    M2C_FIELD(self, s128 *, 0x90) = vec_unit_w();
    M2C_FIELD(self, s8 *, 0x59) = 1;
    if (scale != 1.0f) {
        M2C_FIELD(self, f32 *, 0xE0) = scale * M2C_FIELD(self, f32 *, 0xE4);
    }
    return self;
}
