#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
typedef struct { s32 w[8]; } Words8;
s32 object_find(s128);
s32 func_001DA6F8(s32);
s32 func_001FEE58(s32);

static inline s32 func_001DA6F8_inline(s32 a0) {
    return func_001DA6F8(a0);
}

static inline s32 func_001FEE58_inline(s32 a0) {
    return func_001FEE58(a0);
}

static inline s32 object_find_inline(s128 a0) {
    return object_find(a0);
}

s32 monkey_base_jpnsent_start(s32 arg0) {
    s128 tmp70;
    s32 tmp74;
    s32 tmp79_9;
    s32 tmp79;
    s128 tmp33_3;
    s32 tmp91_7_4_7;
    u32 tmp35_3;
    s32 tmp91_7_4;
    s64 tmp91;
    s128 tmp33;
    s64 tmp35;
    s32 tmp92;
    u32 tmp91_7;
    s32 sp0[8];
    s32 arg0_ = arg0;

    s32 temp_s1;
    s32 temp_v0_2;
    void *temp_v0;

    temp_s1 = func_001FEE58_inline(arg0);
    temp_v0 = func_001FEE58(arg0_);
    *(Words8 *)sp0 = *(Words8 *)(temp_v0);
    tmp91_7_4_7 = object_find((M2C_MEMBER(sp0, VecUnion *, 0).v));
    tmp79_9 = func_001DA6F8(tmp91_7_4_7);
    M2C_FIELD(temp_s1, s32 *, 0) = (tmp79_9);
    tmp70 = M2C_MEMBER(sp0, s128 *, 16);
    tmp74 = object_find_inline(tmp70);
    temp_v0_2 = func_001DA6F8_inline(tmp74);
    M2C_FIELD(temp_s1, u32 *, 4) = temp_v0_2;
    M2C_FIELD(temp_s1, s32 *, 8) = 0;
    M2C_FIELD(temp_s1, s32 *, 0xC) = 0;
    return 1;
}
