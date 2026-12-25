#include "common.h"
#include "m2c_macros.h"

void *func_00394BE0(void *arg0, s8 arg1) {
    s32 arg1_ = arg1;
    void *arg0_ = arg0;
    u32 var_v1;
    u32 var_v0;
    void *var_a2;
    arg0_ = arg0_;
    var_v1 = M2C_FIELD(arg0_, u8 *, 0);
    var_a2 = NULL;
    var_v0 = (s16) var_v1;
    if (var_v1 != 0)
    {
        do
        {
            var_a2 = (0 == (((s8) var_v0) ^ arg1_)) ? (arg0_) : (var_a2);
            arg0_ = 1 + arg0_;
            var_v1 = M2C_FIELD(arg0_, u8 *, 0);
            var_v0 = var_v1;
        }
        while (0 != var_v1);
    }
    if (0 == (((s8) var_v1) ^ arg1_))
    {
        return arg0_;
    }
    return var_a2;
}
