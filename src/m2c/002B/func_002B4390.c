#include "common.h"
#include "m2c_macros.h"

void func_002B4390(s32 arg0, f32 fparg0) {
    M2C_FIELD(arg0, s8 *, 0x88C) = 0;
    M2C_FIELD(arg0, f32 *, 0x884) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x888) = (f32) (fparg0 * 1.4f);
}
