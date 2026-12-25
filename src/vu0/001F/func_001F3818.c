#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002087A8(s32);

s128 func_001F3818(u32 arg0, s128 arg1) {
    s128 arg1_ = arg1;
    s32 arg0_ = arg0;
    s128 tmp278;
    tmp278 = mat_apply(func_002087A8(M2C_FIELD(arg0, s32 *, 4)), vec_unit_w());
    arg0_ = arg0_;
    arg1_ = (arg1_ = arg1_);
    if (low_float(prot3w(mat_apply(func_002087A8(M2C_FIELD(arg0_ = (arg0_ = arg0_), s32 *, 0)), vec_unit_w()))) > low_float(prot3w(tmp278)))
    {
        arg1_ = arg1_;
        arg1_ = arg1_;
        do
        {
        }
        while (0);
        return vec_negate(arg1_ = arg1_);
    }
    else
    {
        return arg1_;
    }
}
