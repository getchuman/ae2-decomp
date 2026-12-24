#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s32 D_0053672C;

s32 func_00348550(s32 arg0, s128 arg1) {
    s32 var_v0_5;
    s32 temp_a2_6_9_8_6;
    s32 temp_a2_6_9_8;
    s32 temp_a2_6;
    s32 var_v0;
    s32 temp_a2_6_9;
    void * temp_a2;
    s128 arg1_ = arg1;
    void *var_a0;
    s32 arg0_ = arg0;
    s32 var_a3;
    void *temp_v1;
    temp_v1 = D_0053672C + (arg0_ * 0xC00);
    temp_a2_6_9_8_6 = M2C_FIELD(temp_v1, u32 *, 0x20);
    var_a0 = M2C_MEMBER(temp_v1, void **, 0x24);
    for (var_a3 = 0; var_a3 < temp_a2_6_9_8_6; var_a3++) {
        var_v0 = var_a0;
        if ((vec_equal(arg1_, (M2C_MEMBER(var_a0, VecUnion *, 0).v))) != 0) {
            return (s32) var_v0;
        }
        var_a0 += 0x80;
    }
    var_v0_5 = NULL;
    return (s32) var_v0_5;
}
