#include "common.h"
#include "m2c_macros.h"

extern s32 D_005344E0;
extern s32 D_00536338;

void func_00189BB8(s32 arg0) {
    void *temp_v0;

    temp_v0 = D_005344E0 + (D_00536338 * 0x10);
    M2C_MEMBER(temp_v0, s16 *, 0) = 0x20;
    M2C_MEMBER(temp_v0, s16 *, 2) = (s16) arg0;
    M2C_MEMBER(temp_v0, s32 *, 4) = 0;
    M2C_MEMBER(temp_v0, s64 *, 8) = 0;
    D_00536338 += 1;
}
