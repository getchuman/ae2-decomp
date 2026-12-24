#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_00208258(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_v0;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x14);
    if (fparg0 <= temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
        return;
    } else {
        temp_v0 = M2C_FIELD(arg0, void **, 0);
    }
block_4:
    if (temp_v0 == NULL) {
        goto block_8;
    }
    if (M2C_FIELD(temp_v0, s32 *, 4) != 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = temp_f0;
    return;
block_8:
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) float_mod(fparg0, temp_f0);
    return;
}
