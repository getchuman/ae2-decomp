#include "common.h"
#include "m2c_macros.h"

void boss_set_motion(s32, s128, s32);
void func_00137D98(s32);
s32 boss_motion(s32);
s32 boss_motion_is(s32, s128);
s128 boss_place(s32);
f32 boss_distance_to(s32, s128);
s32 func_00139518(s32, f32);
void func_00139938(s32, s128, s128, f32, s32);
s32 func_00139998(s32);
s32 func_00163870(s32, s128, s32, s32);
s128 func_00163A28(s32, s32);
s128 func_00163A40(s32, s32);
s128 direction_between(s128, s128);

s32 func_00163D40(s32 arg0) {
    u8 sp[0x10];
    s128 var_s1_2;
    s128 var_v0_2;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s1;
    u32 temp_v1;
    u32 var_v0_3;

    var_s1 = 1;
    temp_s2 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 0x144) == 0) {
        return 0;
    }
    {
        temp_v1 = M2C_FIELD(arg0, u32 *, 0x148);
        switch (temp_v1) {
        case 0:
            if ((boss_motion_is(temp_s2, M2C_FIELD(arg0, s128 *, 0x60)) == 0) && (boss_motion_is(temp_s2, M2C_FIELD(arg0, s128 *, 0x70)) == 0) && (boss_motion_is(temp_s2, M2C_FIELD(arg0, s128 *, 0x80)) == 0)) {
                boss_set_motion(temp_s2, M2C_FIELD(arg0, s128 *, 0x40), 1);
            }
            M2C_FIELD(arg0, u32 *, 0x148) = (u32) (M2C_FIELD(arg0, u32 *, 0x148) + 1);
            break;
        case 1:
            if (boss_motion(temp_s2) == 0) {
                boss_set_motion(temp_s2, M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x178) * 0x10) + arg0), s128 *, 0x30), -1);
            }
            temp_s3 = arg0 + 0x150;
            temp_v0 = func_00163870(arg0, M2C_FIELD(arg0, s128 *, 0x160), (s32) sp, temp_s3);
            M2C_FIELD(arg0, s32 *, 0x170) = temp_v0;
            if (temp_v0 == -1) {
                var_s1_2 = M2C_FIELD(arg0, s128 *, 0x160);
                var_v0_2 = direction_between(boss_place(temp_s2), var_s1_2);
            } else {
                var_s1_2 = func_00163A28(arg0, temp_v0);
                var_v0_2 = func_00163A40(M2C_FIELD(arg0, s32 *, 0x170), M2C_FIELD(temp_s3, s32 *, 0));
            }
            func_00139938(temp_s2, var_s1_2, var_v0_2, M2C_FIELD(arg0, f32 *, 0x174), 1);
            var_v0_3 = M2C_FIELD(arg0, u32 *, 0x148) + 1;
            M2C_FIELD(arg0, u32 *, 0x148) = var_v0_3;
            var_s1 = func_00163D40(arg0);

            break;
        case 2:
            if (boss_motion(temp_s2) == 0) {
                boss_set_motion(temp_s2, M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x178) * 0x10) + arg0), s128 *, 0x30), -1);
            }
            if (func_00139998(temp_s2) == 0) {

                if (!(boss_distance_to(temp_s2, M2C_FIELD(arg0, s128 *, 0x160)) < 10.0f)) {
                    M2C_FIELD(arg0, u32 *, 0x148) = 1;
                    var_s1 = func_00163D40(arg0);

                    break;
                }
                func_00137D98(temp_s2);
                M2C_FIELD(arg0, u32 *, 0x148) = 4U;
            }
            break;
        case 3:
            if (boss_motion(temp_s2) == 0) {
                boss_set_motion(temp_s2, M2C_FIELD(arg0, s128 *, 0x50), 1);
                M2C_FIELD(arg0, u32 *, 0x148) = (u32) (M2C_FIELD(arg0, u32 *, 0x148) + 1);

                break;
            }

            break;
        case 4:
            func_00139518(temp_s2, M2C_FIELD(arg0, f32 *, 0x10));
            if (boss_motion(temp_s2) == 0) {
                M2C_FIELD(arg0, s32 *, 0x144) = 0;
                var_s1 = 0;

                break;
            }
            break;
        }
    }
    return var_s1;
}
