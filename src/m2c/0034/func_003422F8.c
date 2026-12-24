#include "common.h"
#include "m2c_macros.h"

s32 func_002C3208(void);
s32 func_0028EE38(s32);
extern s32 D_00535ED8;

s32 func_003422F8(s32 arg0, s32 arg1) {
    s32 r = 0;

    if (arg1 == 0x11 || arg1 == 0x12) {
        r = func_002C3208();
    } else if (arg1 == 7) {
        r = func_0028EE38(6);
    }
    if (r == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2BC) & 8) {
            M2C_FIELD(arg0, s32 *, 0x360) = 0x5F;
        } else {
            M2C_FIELD(arg0, s32 *, 0x360) = 0x63;
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2BC) & 8) && D_00535ED8 != 0) {
        M2C_FIELD(arg0, s32 *, 0x360) = 0x5F;
    }
    if (M2C_FIELD(arg0, s32 *, 0x360) == 0x5F) {
        M2C_FIELD(arg0, s32 *, 0x4B0) = 0;
        M2C_FIELD(arg0, s32 *, 0x4B4) = -1;
    }
    return r;
}
