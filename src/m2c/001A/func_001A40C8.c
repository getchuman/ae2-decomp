#include "common.h"
#include "m2c_macros.h"

extern s32 D_003E0678[];

s32 func_001A40C8(s32 arg0, s32 arg1) {
    void *base_D_003E0678 = D_003E0678;
    if ((((*(s32 *)base_D_003E0678) < 0x19) && (arg1 == 0x19)) || ((0x1B > (*(s32 *)base_D_003E0678)) && (arg1 == 0x1B))) {
        M2C_FIELD(arg0, s32 *, 0) = 0xE;
        M2C_FIELD(arg0, u32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x100) = 1;
        M2C_FIELD(arg0, s32 *, 0x104) = 1;
        M2C_FIELD(arg0, s32 *, 0x108) = 0xE;
        return 1;
    }
    return 0;
}
