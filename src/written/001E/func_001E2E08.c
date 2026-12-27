#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
s32 func_001C6450(s32, s128, s128, s128);
s32 func_002087A8(s32);
s32 func_002C6738(void);

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_001E2E08(s32 arg0, s128 arg1) {
    s128 var_s4;
    s128 var_s6;
    s32 var_s1;
    s32 var_s3;
    s32 var_s7;
    s32 temp_v0;
    u64 var_v0_2;
    void *var_s0;
    void *var_s2;
    /* Matching devices: keep the second query pointer in s5 and the result in v0.
       Separate the early and loop-exhaustion exits to preserve the branch targets. */
    register void *var_s5 __asm__("$21");
    register void *var_v0 __asm__("$2");

    var_s1 = arg0;
    var_v0 = M2C_FIELD(var_s1, void **, 0x110);
    var_s6 = arg1;
    if (!(M2C_FIELD(var_v0, f32 *, 4) < M2C_FIELD(M2C_FIELD(var_s1, void **, 0), f32 *, 0x130))) {
        if (M2C_FIELD(var_s1, s32 *, 0x168) == 7) {
            __asm__("" ::: "memory");
            var_v0 = NULL;
        } else {
            var_s4 = mat_apply((void *)func_002087A8(M2C_FIELD(M2C_FIELD(var_s1, void **, 8), s32 *, 0)), vec_unit_w());
            var_s0 = (void *)var_s1 + 0x50;
            var_s3 = 0;
            if (M2C_FIELD(var_s1, s32 *, 0x114) > 0) {
                var_s2 = (void *)var_s1 + 0x30;
                var_s7 = var_s1 + 0xC;
                var_s5 = var_s2;
                __asm__("" : "+r"(var_s5));
            loop_7:
                M2C_FIELD(var_s5, f32 *, 0xC) = (f32) M2C_FIELD(element_4((void *) (var_s7), M2C_FIELD(var_s0, s32 *, 8)), f32 *, 0);
                temp_v0 = func_002C6738();
                if (temp_v0 != 0) {
                    var_v0_2 = ((u32) (temp_v0));
                } else {
                    var_v0_2 = 0;
                }
                M2C_FIELD(var_s2, u64 *, 0x10) = var_v0_2;
                if (func_001C6450((s32) var_s2, var_s4, var_s6, M2C_FIELD(var_s0, Vector *, 0x10).q) == 0) {
                    var_s3 += 1;
                    var_s0 += 0x30;
                    if (var_s3 >= M2C_FIELD(var_s1, s32 *, 0x114)) {
                        goto block_13;
                    }
                    goto loop_7;
                }
                var_v0 = var_s0;
            } else {
            block_13:
                __asm__("" ::: "memory");
                var_v0 = NULL;
            }
        }
    }
    return (s32) var_v0;
}
