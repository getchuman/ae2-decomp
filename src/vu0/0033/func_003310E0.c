#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001BB1D8(s32);
s32 func_001BB2A8(s32);
s32 func_0032F168(s32);
s32 func_0032F1C0(s32);
extern s32 D_003E0678[];
extern s32 D_00535EC0;

s128 func_003310E0(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0_2;

    temp_v0_2 = func_0032F1C0(arg1);
    temp_s3 = func_001BB1D8(temp_v0_2);
    temp_s2 = func_001BB2A8(temp_v0_2);
    if (D_003E0678[0] >= temp_v0_2) {
        if (func_0032F168(M2C_FIELD(((arg1 * 4) + D_00535EC0), s32 *, 0x28)) != 0) {
            return vec_set(80.0f, 100.0f, 170.0f, 128.0f);
        }
        if (temp_s3 == temp_s2) {
            return vec_set(50.0f, 70.0f, 250.0f, 144.0f);
        }
        return vec_set(130.0f, 82.0f, 30.0f, 128.0f);
    }
    return vec_set(128.0f, 128.0f, 128.0f, 128.0f);
}
