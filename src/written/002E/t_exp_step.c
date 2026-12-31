#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s128 object_position(void *);
s32 func_001DA8C8(s32);
void object_remove(s32);
void camera_shake_at(f32, f32, f32, f32, s32, s128);
s32 t_exp_is_triggered(s32, s32);
void func_002ECC00(s32, void *);
void t_exp_move_parts(s32, s32);
void t_exp_show_parts(s32, s32, s32);
void stage_object_step(s32, s32, s32);
s32 func_0033B780(s32);
s32 func_0033BA90(s32, s32);

s128 t_exp_step(s32 arg0, s32 arg1, s128 unused) {
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;
    void *var_s1;

    var_s1 = (void *)(arg1 + 0x3C0);
    var_s2 = 0;
    var_s3 = 0;
    stage_object_step(arg0, arg1, 0);
    func_0033BA90(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x3D0) < 0) {
        if (M2C_FIELD(arg1, s32 *, 0x450) >= 0) {
            t_exp_is_triggered(M2C_FIELD(arg1, s32 *, 0x2CC), arg1);
        }
        var_s3 = arg0;
    } else {
        for (; var_s2 < 4; var_s2++) {
            temp_v0 = M2C_FIELD(var_s1, s32 *, 0);
            var_s1 += 4;
            if (temp_v0 != 0) {
                var_s3 = func_0033B780(temp_v0);
                if (var_s3 && t_exp_is_triggered(func_001DA8C8(var_s3), arg1)) {
                    M2C_FIELD(arg1, s32 *, 0x3D0) = var_s2;
                    break;
                }
            }
        }
    }
    if (M2C_FIELD(arg1, s32 *, 0x450) < 0) {
        return 0;
    }
    {
        M2C_FIELD(arg1, s32 *, 0x410) = var_s3;
        switch (M2C_FIELD(arg1, s32 *, 0x450)) {
        case 0:
            func_002ECC00(arg0, (void *)arg1);
            t_exp_show_parts(arg0, arg1, -1);
            {
                s128 value;
                /* Preserve the load order of the two coordinates. */
                f32 x;
                f32 y;
                s32 id;

                value = object_position((void *)arg0);
                x = M2C_FIELD(arg1, f32 *, 0x454);
                y = M2C_FIELD(arg1, f32 *, 0x458);
                id = M2C_FIELD(arg1, s32 *, 0x45C);
                camera_shake_at(x, y, 0.0f, 500.0f, id, value);
            }
            M2C_FIELD(arg1, s32 *, 0x450) = 1;
            /* fall through */
        case 1:
            t_exp_move_parts(arg0, arg1);
            temp_a2 = M2C_FIELD(arg1, s32 *, 0x424);
            if (temp_a2 < FRAMES(0x3C)) {
                t_exp_show_parts(arg0, arg1, temp_a2 & 2);
            }
            if (M2C_FIELD(arg1, s32 *, 0x424) < 0) {
                M2C_FIELD(arg1, s32 *, 0x450) = 2;
            }
            M2C_FIELD(arg1, s32 *, 0x424)--;
            break;
        case 2:
            if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80) {
                object_remove(arg0);
                goto block_32;
            }
            t_exp_show_parts(arg0, arg1, 0);
        block_32:
            M2C_FIELD(arg1, s32 *, 0x450) = 3;
            break;
        }
    }
    return 0;
}
