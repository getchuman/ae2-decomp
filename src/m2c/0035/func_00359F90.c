#include "common.h"
#include "m2c_macros.h"

void func_00359F90(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 p = M2C_FIELD(arg0, s32 *, 0x20);
    s32 i = (s32) (fparg0 * 0.5f + 0.5f);
    if (p != 0) ((f32 *) p)[i] = fparg1;
}
