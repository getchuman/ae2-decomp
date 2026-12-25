#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D9EC8[];

s32 func_00317EE8(u32 arg0) {
    s32 tmp980;
    u32 tmp995;

    for (tmp980 = 0; tmp980 < 0xB; tmp980++)
    {
        tmp995 = M2C_FIELD(D_004D9EC8[tmp980], s32 *, 0x660) == arg0;
        if (tmp995)
        {
            return tmp980;
            tmp995 += tmp980;
        }
    }
    return 0;
}
