#include "common.h"
#include "m2c_macros.h"
s32 func_00342F38(s128);
s32 func_00342F70(s32);

extern M2C_UNK D_004D1FC0[];
extern M2C_UNK D_004D4208[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

static inline s32 func_00342F38_inline(s128 a0) {
    return func_00342F38(a0);
}

static inline s32 func_00342F70_inline(s32 a0) {
    return func_00342F70(a0);
}

void func_0029BC90(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s8 tmp67;
    u8 tmp35;
    f32 fparg0_ = fparg0;
    f32 temp_f1;
    s64 tmp66;
    s32 arg0_ = arg0;
    f32 temp_f0;
    f32 tmp69;
    s32 var_s0;
    s32 temp_a0;
    s32 temp_v0;
    void *temp_s0;
    tmp67 = M2C_FIELD(arg0_, s8 *, 0x370);
    if (tmp67 != 0) {
        temp_a0 = M2C_FIELD(arg0_, s32 *, 0x510);
        if (arg1 != temp_a0) {
            var_s0 = arg1;
            if (arg1 < 0x14) {
                var_s0 = arg1 + *(s32 *)((void *)D_004D4208 + (M2C_FIELD(arg0_, s32 *, 0x580) * 4));
            }
            M2C_FIELD(arg0_, s32 *, 0x514) = temp_a0;
            tmp69 = M2C_FIELD(arg0_, f32 *, 0x524);
            M2C_FIELD(arg0_, f32 *, 0x520) = (f32) tmp69;
            temp_s0 = (void *)D_004D1FC0 + (var_s0 << 5);
            M2C_FIELD(arg0_, s32 *, 0x510) = arg1;
            temp_f0 = M2C_FIELD(temp_s0, f32 *, 0x10);
            M2C_FIELD(arg0_, f32 *, 0x524) = temp_f0;
            M2C_FIELD(arg0_, f32 *, 0x528) = temp_f0;
            M2C_FIELD(arg0_, f32 *, 0x518) = 0.0f;
            M2C_FIELD(arg0_, f32 *, 0x51C) = 0.0f;
            M2C_FIELD(arg0_, s8 *, 0x538) = M2C_FIELD(arg0_, s8 *, 0x53A) = 0;
            tmp35 = M2C_FIELD(temp_s0, u8 *, 0x19);
            M2C_FIELD(arg0_, u8 *, 0x56A) = (u8) tmp35;
            M2C_FIELD(arg0_, s32 *, 0x53C) = arg2;
            M2C_FIELD(arg0_, s32 *, 0x540) = arg2;
            M2C_FIELD(arg0_, s32 *, 0x548) = (s32) M2C_FIELD(arg0_, s32 *, 0x544);
            temp_v0 = func_00342F38(M2C_FIELD(temp_s0, Vector *, 0).q);
            temp_f1 = M2C_FIELD(temp_s0, f32 *, 0x14);
            M2C_FIELD(arg0_, u32 *, 0x544) = temp_v0;
            M2C_FIELD(arg0_, f32 *, 0x52C) = !((0.0f > temp_f1)) ? temp_f1 : (f32) ((f32) func_00342F70_inline(temp_v0) - 1.0f);
            if (fparg0_ < 0.0f) {
                M2C_FIELD(arg0_, f32 *, 0x524) = (f32) M2C_FIELD(arg0_, f32 *, 0x52C);
            }
            tmp66 = M2C_FIELD(arg0_, u8 *, 0x56A);
            if (!(tmp66 & 1)) {
                M2C_FIELD(arg0_, Vector *, 0x550).q = (s128) M2C_FIELD(arg0_, Vector *, 0x8E0).q;
            }
        }
        M2C_FIELD(arg0_, f32 *, 0x534) = 1.0f;
        M2C_FIELD(arg0_, f32 *, 0x530) = fparg0_;
    }
}
