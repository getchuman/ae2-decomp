#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B1F40();
s32 func_00281290();
extern s128 D_004FAEE0;

void func_001B2000(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = func_00281290(D_004FAEE0, M2C_FIELD(arg0, s128 *, 0x10));
    }
    func_001B1F40(arg0);
}
