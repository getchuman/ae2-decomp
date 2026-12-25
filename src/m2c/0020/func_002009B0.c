#include "common.h"
#include "m2c_macros.h"

extern void *D_005365CC;

s32 func_002009B0(s32 arg0) {
    void *temp_v1;

    s32 arg0_ = arg0;
    temp_v1 = NULL;
    if (M2C_MEMBER(arg0_, void **, 0x4C) != NULL)
    {
        temp_v1 = M2C_MEMBER(arg0_, void **, 0x4C);
        M2C_MEMBER(temp_v1, void **, 0x50) = M2C_MEMBER(arg0_, void **, 0x50);
        if (M2C_MEMBER(arg0_, void **, 0x50) != NULL)
        {
            M2C_MEMBER(M2C_MEMBER(arg0_, void **, 0x50), void **, 0x4C) = M2C_MEMBER(arg0_, void **, 0x4C);
        }
        M2C_MEMBER(arg0_, void **, 0x50) = D_005365CC;
        D_005365CC = arg0_;
    }
    else
    {
        arg0_ = arg0_;
        if (M2C_MEMBER(arg0_, s32 *, 0x48) == (-1))
        {
            M2C_MEMBER(M2C_MEMBER(arg0_, void **, 0x54), void **, 0x24) = M2C_MEMBER(arg0_, void **, 0x50);
            M2C_MEMBER(arg0_, void **, 0x50) = D_005365CC;
            D_005365CC = arg0_;
        }
        else if (NULL != M2C_MEMBER(arg0_, void **, 0x50))
        {
            temp_v1 = M2C_MEMBER(arg0_, void **, 0x50);
            arg0_ = arg0_;
            M2C_MEMBER(arg0_, s128 *, 0) = M2C_MEMBER(temp_v1, s128 *, 0);
            M2C_MEMBER(arg0_, s128 *, 0x10) = M2C_MEMBER(temp_v1, s128 *, 0x10);
        }
    }
    return temp_v1;
}
