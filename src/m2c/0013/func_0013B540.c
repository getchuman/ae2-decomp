#include "common.h"
#include "m2c_macros.h"

void func_0013B540(s32 arg0, f32 fparg0) {
    f32 temp_f12;
    void *temp_a0;

    temp_a0 = 0x820 + arg0;
    temp_f12 = fparg0 * 3.1415926f * 0.0055555553f;
    M2C_FIELD(temp_a0, f32 *, 0x60) = temp_f12;
    M2C_FIELD(temp_a0, f32 *, 0x40) = temp_f12;
}
