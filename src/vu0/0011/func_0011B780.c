#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef struct { s32 w[4]; } Words4;
s32 func_001DA650(s128);
s32 func_001FEE58(s32);

static inline s32 func_001FEE58_inline(s32 a0) {
    return func_001FEE58(a0);
}

static inline s32 func_001DA650_inline(s128 a0) {
    return func_001DA650(a0);
}

s32 func_0011B780(s32 arg0) {
    s128 tmp57;
    s128 tmp81_5;
    s128 tmp91_4;
    s128 tmp91_4_7_6_7;
    s128 tmp81;
    s128 tmp73;
    s128 tmp26;
    s128 tmp91_4_7_6;
    s128 tmp91_4_7_6_7_3;
    s128 tmp91;
    s128 tmp91_4_7;
    s128 tmp81_5_6;
    s32 arg0_ = arg0;
    s32 sp0[4];

    void *temp_v0;
    s32 temp_v0_2;
    s32 temp_s1;

    temp_s1 = func_001FEE58(arg0);
    temp_v0 = func_001FEE58(arg0);
    *(Words4 *)sp0 = *(Words4 *)(temp_v0);
    temp_v0_2 = func_001DA650_inline((M2C_FIELD(sp0, VecUnion *, 0).v));
    M2C_FIELD(temp_s1, s32 *, 0) = temp_v0_2;
    M2C_MEMBER(temp_s1, s32 *, 4) = 0;
    return 1;
}
