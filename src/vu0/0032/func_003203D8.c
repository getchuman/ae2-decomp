#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

extern M2C_UNK D_00524EF0[];
extern f32 D_004DAFC0[];

void func_003203D8(s32 arg0) {
    f32 temp_f0;

    if (vec_equal(M2C_FIELD(arg0, s128 *, 0), M2C_FIELD((void *)D_00524EF0, s128 *, 0)) != 0) {
        temp_f0 = D_004DAFC0[0] + PER_FRAME(0.026179936f);
        D_004DAFC0[0] = temp_f0;
        if (3.1415926f < temp_f0) {
            D_004DAFC0[0] = 0.0f;
        }
    }
}
