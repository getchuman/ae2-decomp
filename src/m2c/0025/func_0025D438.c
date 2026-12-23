#include "common.h"
#include "m2c_macros.h"

extern s32 D_003B20E4[];
extern M2C_UNK D_0048E300[];

void func_0025D438(s128 arg0) {
    void *base_D_0048E300 = D_0048E300;
    if ((M2C_FIELD(base_D_0048E300, s32 *, 0x36280) == 1) && (M2C_FIELD(base_D_0048E300, s32 *, 0x3D198) == 0)) {
        M2C_FIELD(base_D_0048E300, s128 *, 0x3D2F0) = arg0;
        M2C_FIELD(base_D_0048E300, s32 *, 0x3D2E0) = (s32) D_003B20E4[0];
    }
}
