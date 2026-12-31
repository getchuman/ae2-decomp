#include "common.h"
#include "m2c_macros.h"
#include "version.h"

extern void *D_00536584;

void func_001E45D0(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_MEMBER(arg0, s32 *, 4) + 1;
    M2C_MEMBER(arg0, s32 *, 4) = temp_v1;
    if (FRAMES_DOWN(M2C_MEMBER(D_00536584, s32 *, 0)) < temp_v1) {
        M2C_MEMBER(arg0, s32 *, 0) = 0;
    }
}
