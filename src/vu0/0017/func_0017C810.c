#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0017C810(s128 arg0, f32 fparg0) {
    u8 sp[0x90];

    M2C_FIELD(sp, s128 *, 0x80) = arg0;
    mat_translation((sp + 0x40), (sp + 0x80));
    mat_set_scale(sp, fparg0);
    mat_mul(sp, (sp + 0x40), sp);
}
