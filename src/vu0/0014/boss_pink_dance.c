#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void boss_sound_play(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s32 func_00138ED0(s32);
void boss_turn_to_player(s32);
s32 func_0013DB00(s32, s32);
void func_0014D628(s32, s32, s32);
s32 func_0014DE58(s128);
s32 func_0014F500(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);

void boss_pink_dance(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0x;
    var_s1 = arg1;
    var_s3 = M2C_FIELD(var_s1, s32 *, 0);
    if ((M2C_FIELD(var_s1, s32 *, 8) < 5) && (func_0014F500(var_s1) != 0)) {
        M2C_FIELD(var_s1, s32 *, 8) = 5;
    }
    boss_turn_to_player(var_s3);
    temp_v1 = M2C_FIELD(var_s1, s32 *, 8);
    switch (temp_v1) {
    case 0:
        func_00137CF8(var_s3, M2C_FIELD(((random_below(6) * 0x10) + var_s1), s128 *, 0x130), 1, 0xA);
        var_v0 = M2C_FIELD(var_s1, s32 *, 8) + 1;
        M2C_FIELD(var_s1, s32 *, 8) = var_v0;
        break;
    case 1:
        if (boss_motion(var_s3) == 0) {
            var_v0 = M2C_FIELD(var_s1, s32 *, 8) + 1;
            M2C_FIELD(var_s1, s32 *, 8) = var_v0;
            break;
        }
        break;
    case 2:
        if (func_0013DB00(var_s3, var_s1 + 0x624) == 1) {
            func_00137CF8(var_s3, M2C_FIELD(((random_below(6) * 0x10) + var_s1), s128 *, 0x130), 1, 0xA);
            boss_sound_play(var_s3, M2C_FIELD(var_s1, s32 *, 0x3A0));
            var_v0 = 1;
        } else {
            temp_v0 = M2C_FIELD(var_s1, s32 *, 0x478);
            if (temp_v0 != -1) {
                M2C_FIELD(var_s1, s32 *, 0x474) = temp_v0;
                M2C_FIELD(var_s1, s32 *, 0x478) = -1;
            } else {
                M2C_FIELD(var_s1, s32 *, 0x474) = func_0013DB00(var_s3, var_s1 + 0x668);
            }
            var_v0 = M2C_FIELD(var_s1, s32 *, 8) + 1;
        }
        M2C_FIELD(var_s1, s32 *, 8) = var_v0;
        break;
    case 3:
        func_00137CF8(var_s3, M2C_FIELD(((M2C_FIELD(var_s1, s32 *, 0x474) * 0x10) + var_s1), s128 *, 0x200), 1, 0xA);
        func_00137DC8(var_s3, 0x30);
        var_v0 = M2C_FIELD(var_s1, s32 *, 8) + 1;
        M2C_FIELD(var_s1, s32 *, 8) = var_v0;
        break;
    case 4:
        if (func_00137DF0(var_s3) != 0) {
            if (M2C_FIELD(var_s1, s32 *, 0x474) < 0) {
                M2C_FIELD(var_s1, s32 *, 0x474) = 0;
            }
            if (M2C_FIELD(var_s1, s32 *, 0x474) >= 3) {
                M2C_FIELD(var_s1, s32 *, 0x474) = 2;
            }
            var_s0 = ((s32) (0x64 - func_00138ED0(var_s3)) / 20) + 1;
            if (var_s0 <= 0) {
                var_s0 = 1;
            }
            if (var_s0 >= 5) {
                var_s0 = 4;
            }
            for (var_s2 = 0; var_s2 < var_s0; var_s2++) {
                func_0014D628(var_s1, M2C_FIELD(var_s1, s32 *, 0x474), var_s2 * 8);
            }
            boss_sound_play(var_s3, M2C_FIELD(((M2C_FIELD(var_s1, s32 *, 0x474) * 4) + var_s1), s32 *, 0x3A4));
        }
        if (boss_motion(var_s3) == 0) {
            M2C_FIELD(var_s1, s32 *, 8) = 0;
        }
        break;
    case 5:
        func_00137CF8(var_s3, M2C_FIELD(var_s1, s128 *, 0x2B0), 1, 0xA);
        boss_sound_play(var_s3, M2C_FIELD(var_s1, s32 *, 0x3D4));
        sound_play(M2C_FIELD(var_s1, s32 *, 0x460));
        M2C_FIELD(var_s1, s32 *, 8) = (s32) (M2C_FIELD(var_s1, s32 *, 8) + 1);
        break;
    case 6:
        var_v0x = 3;
        if (boss_motion(var_s3) == 0) {
            M2C_FIELD(var_s1, s32 *, 8) = var_v0x;
            break;
        }
        break;
    }
    if (func_0014DE58(player_place()) != 0) {
        func_0017CA68(var_s1 + 4, 3);
        M2C_FIELD(var_s1, s32 *, 0x5DC) = (s32) M2C_FIELD(var_s1, s32 *, 0xB4);
    }
}
