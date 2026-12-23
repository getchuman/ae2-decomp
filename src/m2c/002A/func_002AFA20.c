#include "common.h"
#include "m2c_macros.h"

s32 func_002AFA90(s32);
extern s32 D_003E01C0[];

s32 func_002AFA20(s32 arg0) {
    s32 temp_v0;

    if ((D_003E01C0[0] & 2) && ((M2C_FIELD(arg0, s32 *, 0x364) == 0) || (M2C_FIELD(arg0, s32 *, 0x510) == 0x69))) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x968) + 1;
        M2C_FIELD(arg0, s32 *, 0x968) = temp_v0;
        if (temp_v0 >= 4) {
            func_002AFA90(arg0);
        }
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x968) = 0;
    return 0;
}
