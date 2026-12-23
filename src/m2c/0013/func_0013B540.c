#include "common.h"
#include "m2c_macros.h"

extern f32 D_0052CF38;
extern f32 D_0052CF3C;

void func_0013B540(s32 arg0, f32 fparg0) {
    f32 temp_f12;
    void *temp_a0;

    temp_a0 = 0x820 + arg0;
    temp_f12 = fparg0 * D_0052CF38 * D_0052CF3C;
    M2C_FIELD(temp_a0, f32 *, 0x60) = temp_f12;
    M2C_FIELD(temp_a0, f32 *, 0x40) = temp_f12;
}
