#include "common.h"
#include "m2c_macros.h"

void func_001D6B58(s32, s128);
s32 move_path_step(s32, f32);
void move_path_set_param(s32, f32);
s32 move_path_is_end(s32);
s128 func_00200518(s32);
extern s32 D_0053651C;
extern s32 D_00536520;

void func_001D6F30(void) {
    s128 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    void *var_a0;
    void *var_s0;
    void *var_s1;
    var_s5 = 0;
    if (D_00536520 > 0) {
        var_s4 = 0;
        do {
            var_s3 = 0;
            var_s1 = D_0053651C + var_s4;
            var_s2 = func_00200518(M2C_FIELD(var_s1, s32 *, 0x304));
            if (M2C_FIELD(var_s1, s32 *, 0x300) > 0) {
                var_s0 = var_s1;
                do {
        var_a0 = var_s0;
                    var_s0 += 0x40;
                    var_s3 += 1;
                    func_001D6B58((s32) var_a0, var_s2);
                } while (var_s3 < M2C_FIELD(var_s1, s32 *, 0x300));
            }
            move_path_step(M2C_FIELD(var_s1, s32 *, 0x304), 0.2f);
            if (move_path_is_end(M2C_FIELD(var_s1, s32 *, 0x304)) != 0) {
                move_path_set_param(M2C_FIELD(var_s1, s32 *, 0x304), 0.0f);
            }
            var_s5 += 1;
            var_s4 += 0x310;
        } while (var_s5 < D_00536520);
    }
}
