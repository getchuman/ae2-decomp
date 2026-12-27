#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F530(void *);
s32 func_0019F5D0(s32);
s32 func_0019F670(s32);
s128 func_0019F828(s32);
s32 func_001A3868(s32, s32, s32);
f32 func_00200190(s32);

extern s32 D_0053479C;
extern M2C_UNK D_00535198[];
extern s32 D_005365D8;
extern s32 D_005365E4;

void func_00200D38(void) {
    f32 temp_f0;
    s128 temp_s4;
    s128 temp_v0_3;
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;

    var_s3 = D_005365D8;
    var_s0 = 1;
    if (var_s3 != 0) {
        do {
            temp_f0 = func_00200190(var_s3);
            var_s0 = (s32) ((f32) var_s0 + temp_f0 + 2.0f);
            var_s3 = M2C_FIELD(var_s3, s32 *, 0x28);
        } while (var_s3 != 0);
    }
    temp_v0 = func_001A3868(var_s0 * 0x10, (s32) (void *)D_00535198, D_0053479C);
    var_s3 = D_005365D8;
    D_005365E4 = temp_v0;
    var_s0_2 = temp_v0;
    if (var_s3 != 0) {
        temp_s4 = (s128) 0;
        do {
            temp_s5 = var_s0_2;
            var_s0_2 += 0x10;
            if (M2C_FIELD(var_s3, s32 *, 0x20) == 0) {
                temp_s2 = func_0019F530((void *)M2C_FIELD(var_s3, s32 *, 0x24));
                temp_v0_2 = func_0019F5D0(M2C_FIELD(var_s3, s32 *, 0x24));
                for (var_s1 = 0; var_s1 < temp_v0_2; var_s1++) {
                    M2C_FIELD(var_s0_2, s128 *, 0) = func_0019F828(temp_s2);
                    var_s0_2 += 0x10;
                    func_0019F670(temp_s2);
                }
                M2C_FIELD(var_s0_2, s128 *, 0) = func_0019F828(temp_s2);
                var_s0_2 += 0x10;
                goto block_16;
            }
            var_v1 = M2C_FIELD(var_s3, s32 *, 0x24);
            var_v0 = var_s0_2 - temp_s5;
            if (var_v1 != 0) {
                do {
                    temp_v0_3 = M2C_FIELD(var_v1, s128 *, 0);
                    var_v1 = M2C_FIELD(var_v1, s32 *, 0x50);
                    M2C_FIELD(var_s0_2, s128 *, 0) = temp_v0_3;
                    var_s0_2 += 0x10;
                } while (var_v1 != 0);
            block_16:
                var_v0 = var_s0_2 - temp_s5;
            }
            var_s3 = M2C_FIELD(var_s3, s32 *, 0x28);
            /* Matching device: keep the count vector construction after the list advance. */
            __asm__ volatile("" : "+r"(temp_s4) : "r"(var_s3));
            M2C_FIELD(temp_s5, s128 *, 0) = vec_with_word_x(temp_s4, (var_v0 >> 4) - 1);
        } while (var_s3 != 0);
    }
    M2C_FIELD(var_s0_2, s128 *, 0) = (s128) 0;
}
