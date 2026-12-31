#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "matrix_stack.h"

s32 motion_find(s128);
s32 motion_length(s32);
s32 model_queue_add(s32);
s32 model_is_visible(s32, s32);
extern s128 D_00504D80;
extern s32 D_0053651C;
extern s32 D_00536520;

void func_001D7010(void) {
    u8 sp[0x140];
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s3;
    s32 var_s5;
    s32 var_s6;
    void *temp_s2;
    void *var_s0;

    if (D_0053651C != 0) {
        M2C_FIELD(sp, s32 *, 0x4C) = 7;
        var_s6 = 0;
        temp_v0 = motion_find(D_00504D80);
        M2C_FIELD(sp, s32 *, 0x40) = temp_v0;
        temp_s1 = motion_length(temp_v0) - 1;
        if (D_00536520 > 0) {
            var_s5 = 0;
            do {
                temp_s2 = D_0053651C + var_s5;
                var_s3 = 0;
                if (M2C_FIELD(temp_s2, s32 *, 0x300) > 0) {
                    var_s0 = temp_s2;
                    do {
                        M2C_FIELD(sp, s32 *, 0x44) = M2C_FIELD(var_s0, s32 *, 0x30);
                        M2C_FIELD(sp, f32 *, 0x48) = (f32) ((s32) M2C_FIELD(var_s0, s32 *, 0x34) % temp_s1);
                        matrix_push();
                        matrix_identity();
                        matrix_translate(M2C_FIELD(var_s0, s128 *, 0));
                        matrix_align(M2C_FIELD(var_s0, s128 *, 0x10));
                        matrix_scale(0.25f);
                        if (model_is_visible(M2C_FIELD(var_s0, s32 *, 0x30), (s32) matrix_top()) != 0) {
                            mat_copy(sp, matrix_top());
                            matrix_pop();
                            model_queue_add((s32) sp);
                        } else {
                            matrix_pop();
                        }
                        var_s3 += 1;
                        var_s0 += 0x40;
                    } while (var_s3 < M2C_FIELD(temp_s2, s32 *, 0x300));
                }
                var_s6 += 1;
                var_s5 += 0x310;
            } while (var_s6 < D_00536520);
        }
    }
}
