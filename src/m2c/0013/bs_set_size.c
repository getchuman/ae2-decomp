#include "common.h"
#include "m2c_macros.h"

void bs_set_size(s32 arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x3CC) = fparg0;
}
