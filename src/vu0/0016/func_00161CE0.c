#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

s128 func_00138B18(s32, s128);
s128 func_0017C400(s128, s128);
extern M2C_UNK D_004F2D50[];
extern M2C_UNK D_004F2D60[];

s128 func_00161CE0(s32 arg0, f32 fparg0) {
    s128 temp_s0;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    temp_s0 = func_00138B18(temp_s1, M2C_FIELD((void *)D_004F2D50, s128 *, 0));
    return vec_add(func_0017C400(temp_s0, func_00138B18(temp_s1, M2C_FIELD((void *)D_004F2D60, s128 *, 0))), pcpyld_0b(pextlw_a0(fparg0)));
}
