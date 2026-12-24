#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
f32 func_001A2D50(f32);
void func_001C9178(s32, f32);
s32 func_0026F8E0(s32);
void func_00270598(s32);

extern M2C_UNK D_004CBAF0[];

static inline void func_00270598_inline(s32 a0) {
    func_00270598(a0);
}

static inline void func_001C9178_inline(s32 a0, f32 a1) {
    func_001C9178(a0, a1);
}

static inline f32 func_001A2D50_inline(f32 a0) {
    return func_001A2D50(a0);
}

static inline s32 func_0026F8E0_inline(s32 a0) {
    return func_0026F8E0(a0);
}

void func_00270458(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f21_3_7;
    f32 temp_f21_3;
    s128 temp_v1_2_6_9_7;
    s128 temp_v1_2_6_9;
    s128 temp_v1_2;
    s128 temp_v1_2_6;
    f32 temp_f21;
    s128 temp_v1;
    u32 tmp24;
    s128 arg1_ = arg1;
    f32 temp_f20;
    f32 fparg0_ = fparg0;
    f32 tmp25;
    f32 var_f0;
    void *temp_s1;
    f32 var_f1;
    f32 var_f0x;
    u8 sp[0x40];

    temp_s1 = (void *)D_004CBAF0 + (func_0026F8E0(arg0) * 0x270);
    func_001C9178_inline((s32) sp, fparg0_);
    temp_v1_2_6_9_7 = mat_apply(sp, arg1_);
    tmp25 = low_float(pcpyud_a0(temp_v1_2_6_9_7));
    temp_f20 = -tmp25;
    temp_f21_3_7 = low_float(temp_v1_2_6_9_7);
    var_f1 = 1.5707963f;
    if (temp_f20 == 0.0f) {
        if (temp_f21_3_7 < 0.0f) {
            var_f1 = -1.5707963f;
        }
    } else {
        var_f1 = func_001A2D50(temp_f21_3_7 / temp_f20);
        if (0.0f > temp_f20) {
            if (0.0f > temp_f21_3_7) {
                var_f0x = -3.1415926f;
                var_f1 += var_f0x;
            } else {
                var_f0 = 3.1415926f;
                var_f1 += var_f0;
            }
        }
    }
    do { } while (0);
    M2C_MEMBER(temp_s1, f32 *, 0x218) = var_f1;
    M2C_MEMBER(temp_s1, f32 *, 0x214) = var_f1;
    func_00270598(arg0);
}
