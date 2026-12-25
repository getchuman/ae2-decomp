#include "common.h"
#include "m2c_macros.h"

void func_001C3598(s32, f32);
s32 func_003450B8(s128, s32) __attribute__((pure));
void func_00345B60(s32);
extern M2C_UNK D_00501EE0[];
extern M2C_UNK D_00501EF0[];
extern M2C_UNK D_00501F00[];

void func_001C3BF8(s32 arg0, s32 arg1) {
    s128 tmp372;
    s8 tmp318;
    s8 *tmp378;
    s8 *tmp351;

    s32 arg1_ = arg1;
    u32 arg0_ = arg0;
    if (2 == arg1_)
    {
        tmp351 = D_00501EE0;
    }
    else
    {
        switch (arg1_)
        {
            case 8:
                tmp378 = 0x500000;
            case 3:
                tmp351 = D_00501EF0;
                break;
            default:
                tmp351 = D_00501F00;
                break;
        }
        tmp318 = arg0_;
    }
    tmp372 = M2C_FIELD(tmp351, s128 *, 0);
    M2C_FIELD(arg0_, s128 *, 0) = tmp372;
    func_00345B60(func_003450B8(tmp372, 0));
    func_001C3598(arg0_, 0.0f);
}
