#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void *func_002815A8(void *self, void *matrix, f32 scale) {
    /* Matching device: preserve the two return-value assignments in $v0. */
    register void *result __asm__("$2") = self;
    if (self && M2C_FIELD(self, s8 *, 0x54)) {
        mat_copy(self + 0x60, matrix);
        M2C_MEMBER(self, VecUnion *, 0x90).v = vec_unit_w();
        M2C_FIELD(self, u8 *, 0x59) = 1;
        result = self;
        if (scale != 1.0f) {
            M2C_FIELD(self, f32 *, 0xE0) = scale * M2C_FIELD(self, f32 *, 0xE4);
        }
    }
    return result;
}
