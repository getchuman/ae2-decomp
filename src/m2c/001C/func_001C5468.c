#include "common.h"
#include "m2c_macros.h"
s32 func_00129D30(s32, s128);
s32 func_001BA878(s128);
s32 func_001BB0D0(s32);
s32 func_001BB0E8(s32);
s32 func_001BB118(s32, s32);
s32 func_001FE5B0(void);

extern M2C_UNK D_003E0758[];

static inline s32 func_001BA878_inline(s128 a0) {
    return func_001BA878(a0);
}

static inline s32 func_00129D30_inline(s32 a0, s128 a1) {
    return func_00129D30(a0, a1);
}

static inline s32 func_001BB118_inline(s32 a0, s32 a1) {
    return func_001BB118(a0, a1);
}

static inline s32 func_001BB0D0_inline(s32 a0) {
    return func_001BB0D0(a0);
}

static inline s32 func_001BB0E8_inline(s32 a0) {
    return func_001BB0E8(a0);
}

s32 func_001C5468(s32 arg0, s128 arg1) {
    void * var_v0;
    s32 temp_v1;
    s32 arg0_ = arg0;
    s32 temp_v0_2;
    s32 tmp11;
    s128 arg1_ = arg1;
    void * temp_v0;
    s32 tmp12;
    s32 tmp77;
    s32 temp_s2_2;

    if (arg0_ == 1) {
        temp_v0 = func_001BA878_inline(arg1_);
        temp_s2_2 = func_001BB0D0_inline(temp_v0) - func_001BB0E8(temp_v0);
        tmp12 = func_001BB118_inline(temp_v0, 1);
        tmp11 = func_001BB118(temp_v0, 3);
        var_v0 = (tmp12 + tmp11) < temp_s2_2;
    } else {
        tmp77 = func_001FE5B0();
        temp_v0_2 = func_00129D30_inline(tmp77, arg1_);
        var_v0 = 0;
        if (temp_v0_2 != 0) {
            temp_v1 = M2C_FIELD(temp_v0_2, u32 *, 0x40);
            if (temp_v1 >= 0) {
                var_v0 = *(s8 *)((void *)D_003E0758 + temp_v1) == 0;
            }
        }
    }
    return var_v0;
}
