#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern M2C_UNK D_004DE1F0[];

void func_00335D90(s32 arg0, s128 arg1, f32 fparg0) {
    u32 temp_a0_6_3_7_9_6;
    u32 temp_a0_6_3_7_9;
    u32 temp_a0_6_3_7;
    u32 temp_a0_6_3;
    u32 temp_a0_6;
    void * temp_a0;
    s128 tmp99;
    s128 arg1_ = arg1;
    f32 fparg0_ = fparg0;

    temp_a0_6_3_7_9_6 = (void *)D_004DE1F0 + (arg0 << 6);
    M2C_MEMBER(temp_a0_6_3_7_9_6, u32 *, 0x30) = 3;
    M2C_MEMBER(temp_a0_6_3_7_9_6, s128 *, 0) = arg1_;
    M2C_MEMBER(temp_a0_6_3_7_9_6, VecUnion *, 0x10).v = (s128) (M2C_MEMBER(temp_a0_6_3_7_9_6, VecUnion *, 0x20).v);
    M2C_MEMBER(temp_a0_6_3_7_9_6, f32 *, 0x34) = fparg0_;
    M2C_FIELD(temp_a0_6_3_7_9_6, f32 *, 0x38) = 1.0f;
}
