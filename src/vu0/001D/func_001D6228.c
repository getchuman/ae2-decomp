#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 func_00200330(s32, f32);
void func_00200470(s32, f32);
s32 func_00200508(s32);
s128 func_00200518(s32);
s128 func_00200588(s32);
extern s32 D_00536510;
extern s32 D_00536514;
extern s32 D_00536518;

void func_001D6228(void) {
    f32 temp_f1;
    s32 var_s3;
    void *temp_s0;
    void *temp_s1;

    for (var_s3 = 0; var_s3 < D_00536514; var_s3++) {
        temp_s1 = D_00536510 + (var_s3 * 0x150);
        temp_s0 = temp_s1 + 0x10;
        func_00200330(M2C_FIELD(temp_s1, s32 *, 0), 0.2f);
        matrix_push();
        matrix_identity();
        matrix_translate(func_00200518(M2C_FIELD(temp_s1, s32 *, 0)));
        do {
        } while (0);
        matrix_align(vec_normalize_xz(func_00200588(M2C_FIELD(temp_s1, s32 *, 0))));
        mat_copy(temp_s0, matrix_top());
        matrix_pop();
        if (func_00200508(M2C_FIELD(temp_s1, s64 *, 0)) == 0) {
            goto block_4;
        }
        func_00200470(M2C_FIELD(temp_s1, s32 *, 0), 0.0f);
        block_4:
        temp_f1 = M2C_FIELD(temp_s0, f32 *, 0x48);
        if (temp_f1 < ((f32) (D_00536518 - 1))) {
            M2C_FIELD(temp_s0, f32 *, 0x48) = (f32) (temp_f1 + 1.0f);
        } else {
            M2C_FIELD(temp_s0, f32 *, 0x48) = 0.0f;
        }
        block_8:
        ;
    }
    block_9:
    return;
}
