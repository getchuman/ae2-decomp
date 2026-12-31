#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void boss_set_model(s32, s128);
void boss_set_motion(s32, s128, s32);
s32 boss_motion(s32);
void boss_set_size(s32, f32);
s128 name_table_value(s32, s128);
void func_00138F90(s32);
void func_00138FA0(s32);
void func_0013B3F8(s32);
s128 boss_camera_start(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013D5E8(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void func_002C3A38(s32);
extern M2C_UNK D_004F0960[];
extern M2C_UNK D_004F0970[];
extern M2C_UNK D_004F0980[];

void bossrobo_break(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_v1;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_0013B3F8(temp_s2);
        func_0013B4C0(temp_s2, 3);
        func_0013B5F0(temp_s2, M2C_FIELD(arg1, f32 *, 0x14));
        func_0013B5E8(temp_s2, M2C_FIELD(arg1, f32 *, 0x10));
        func_002C3A38(1);
        var_v1 = FRAMES(0x78);
        M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        if (((u32) D_003B20A0.frame % (u32) FRAMES(random_below(0xF) + 1)) == 0) {
            effect_make_turned(M2C_FIELD((void *)D_004F0970, s128 *, 0), vec_add(vec_set((random_unit() * 20.0f) - 10.0f, (random_unit() * 20.0f) - 10.0f, (random_unit() * 20.0f) - 10.0f, 0.0f), name_table_value(temp_s2, M2C_FIELD((void *)D_004F0960, s128 *, 0))), vec_with_y((s128) 0, 1.0f), random_unit() + 0.4f);
            sound_play(M2C_FIELD(arg1, s32 *, 0x424));
        }
        temp_v0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
        if (temp_v0_2 <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        boss_set_model(temp_s2, M2C_FIELD((void *)D_004F0980, s128 *, 0));
        boss_set_motion(temp_s2, M2C_FIELD(arg1, s128 *, 0x1B0), 1);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 3:
        if (boss_motion(temp_s2) == 0) {
            var_v1 = FRAMES(0x3C);
            M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 4:
        if ((s32) D_003B20A0.frame & 2) {
            func_00138FA0(temp_s2);
        } else {
            func_00138F90(temp_s2);
        }
        temp_v0_3 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_3;
        if (temp_v0_3 <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        func_00138FA0(temp_s2);
        boss_set_size(temp_s2, 0.0f);
        func_0013D5E8(temp_s2);
        var_v1 = FRAMES(0x1E);
        M2C_FIELD(arg1, s32 *, 0xC) = var_v1;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 6:
        temp_v0_4 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_4;
        if (temp_v0_4 <= 0) {
            func_002C3A38(0);
            boss_camera_start(temp_s2);
            func_0017CA68(arg1 + 4, 0xC);
            return;
        }
        break;
    }
}
