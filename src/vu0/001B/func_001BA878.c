#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_003B02A0[];

s32 func_001BA878(s128 arg0) {
    s128 arg0_ = arg0;
    s128 temp_v1;
    s32 tmp548;
    u16 tmp603;
    s8 *tmp215;
    s8 tmp580;
    u32 tmp572;
    tmp548 = 0;
    tmp215 = D_003B02A0;
    loop_1:
    temp_v1 = M2C_FIELD(tmp215, s128 *, 0);
    tmp572 = tmp548;
    tmp215 += 0x40;
    tmp548 += 1;
    if (vec_equal(arg0_, temp_v1) != 0)
    {
        tmp572 = tmp572;
        tmp572 = tmp572;
        tmp572 = tmp572;
        return tmp572;
        tmp572 = tmp572;
    }
    else
    {
        tmp548 = tmp548;
        if (!(tmp548 >= 0x78))
        {
            tmp603 = tmp603;
            goto loop_1;
            tmp603 = tmp603;
            return tmp548;
            return tmp580;
            return -1;
            tmp580 = tmp603;
            return tmp548;
            tmp603 = tmp548;
            return tmp548;
        }
        tmp548 = tmp548;
        return -1;
    }
}
