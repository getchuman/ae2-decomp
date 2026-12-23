#include "common.h"
#include "m2c_macros.h"

void func_001B1F40(s32);
s32 func_00281290(s128, s128);
extern s128 D_004FAEE0[];

void func_001B2000(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = func_00281290(D_004FAEE0[0], M2C_FIELD(arg0, s128 *, 0x10));
    }
    func_001B1F40(arg0);
}
