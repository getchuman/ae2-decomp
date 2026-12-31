#include "common.h"
#include "version.h"
#include "m2c_macros.h"

void boss_override_texture(s32, s128, s128);
void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s32 boss_motion_is(s32, s128);
s32 func_00137EC0(s32);
s128 boss_place(s32);
s128 name_table_value(s32, s128);
void func_00139450(s32, s32, s32);
void func_00139A40(s32, f32, f32);
void func_0013B3F8(s32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
void func_0013D278(s32, s32);
s32 func_0013D290(s32);
void func_0013D420(s32, s128, s128, s128);
void boss_effect_stop(s32, s128);
void func_00156A48(s32);
void func_00156C30(s32, s32);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
s128 sound_play(s32);
s32 sound_play_levels(s32, s32, s32);
s32 object_work(s32, s32);
s32 effect_make(s128, s128);
#ifdef VERSION_SCPS_15025
extern s128 D_JP_004CD910;
#elif defined(VERSION_SCES_50885)
extern s128 D_EN_004F1AB0;
#else
extern s128 D_004F05E0;
#endif
extern s128 D_004F07E0;
extern s128 D_004F07F0;
extern s128 D_004F0800;
extern s128 D_004F0810;
extern s128 D_004F0820;
extern s128 D_004F0830;
extern s128 D_004F0840;
extern s128 D_004F0850;
extern s128 D_004F0860;
extern s128 D_004F0870;
extern s128 D_004F0880;
extern s128 D_004F0890;
extern s128 D_004F08A0;
extern s128 D_004F08B0;
extern s128 D_004F08C0;
extern s128 D_004F08D0;
extern s128 D_004F08E0;
extern s128 D_004F08F0;
extern s128 D_004F0900;
extern s128 D_004F0910;
extern s128 D_004F0920;
extern s128 D_004F0930;

void bossrobo_damage(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_v1;
    void *temp_s0_2;
    void *temp_s3;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    temp_s0 = object_work(M2C_FIELD(arg1, s32 *, 0x438), 0);
    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    switch (temp_v1) {
    case 0:
        boss_motion_is(temp_s2, M2C_FIELD(arg1, s128 *, 0x290));
        M2C_FIELD(arg1, s32 *, 0x46C) = 0;
        func_0013B5F0(temp_s2, M2C_FIELD(arg1, f32 *, 0x14));
        func_00139A40(temp_s2, 10.0f, -0.098f);
        func_0013D1E8(temp_s2, M2C_FIELD(arg1, s128 *, 0x160), 0x78, 0xA);
        boss_effect_stop(temp_s2, D_004F07E0);
        boss_effect_stop(temp_s2, D_004F07F0);
        boss_effect_stop(temp_s2, D_004F0800);
        boss_effect_stop(temp_s2, D_004F0810);
        boss_effect_stop(temp_s2, D_004F0820);
        boss_effect_stop(M2C_FIELD(temp_s0, s32 *, 0), D_004F0830);
        if (func_0013CFE0(temp_s2) != 0) {
            M2C_FIELD(temp_s2, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x94);
            M2C_FIELD(arg1, s32 *, 0x644) = 1;
        }
        func_00156A48(arg1);
        boss_sound_stop(temp_s2);
        effect_make(D_004F0840, name_table_value(temp_s2, D_004F0850));
        sound_play(M2C_FIELD(arg1, s32 *, 0x418));
        sound_play(M2C_FIELD(arg1, s32 *, 0x430));
        func_0017CA68(temp_s0 + 4, 7);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        if ((func_0013D290(temp_s2) == 0) && (boss_motion(temp_s2) == 0)) {
            if (M2C_FIELD(arg1, s32 *, 0x644) != 0) {
                func_00137D50(temp_s2, M2C_FIELD(arg1, s128 *, 0x180), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x9C));
                func_0013D420(temp_s2, D_004F0860, D_004F0870, D_004F0880);
                sound_play(M2C_FIELD(arg1, s32 *, 0x41C));
                M2C_FIELD(arg1, u32 *, 8) = 3U;
            } else {
                func_00137CF8(temp_s2, M2C_FIELD(arg1, s128 *, 0xB0), 1, 0xA);
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            }
            func_0013B4C0(temp_s2, 4);
            func_0013B5E8(temp_s2, M2C_FIELD(arg1, f32 *, 0x10));
            func_0013B5F0(temp_s2, M2C_FIELD(arg1, f32 *, 0x14));
            return;
        }
        break;
    case 2:
        boss_set_motion(temp_s2, M2C_FIELD(arg1, s128 *, 0xB0), 1);
        if (M2C_FIELD(temp_s0, s32 *, 4) != 7) {
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    case 3:
        func_00156C30(arg1, 1);
        if (boss_motion_passed(temp_s2, 0x87) != 0) {
            func_0017CA68(temp_s0 + 4, 8);
            effect_make(D_004F0890, boss_place(temp_s2));
            sound_play(M2C_FIELD(arg1, s32 *, 0x420));
            boss_effect_stop(temp_s2, EUROPE(BY_VERSION(D_004F05E0, D_JP_004CD910), D_EN_004F1AB0));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            boss_override_texture(temp_s2, D_004F08A0, D_004F08B0);
            func_00139450(temp_s2, 0, 1);
            return;
        }
        break;
    case 4:
        if (boss_motion_passed(temp_s2, 0xD7) != 0) {
            effect_make(D_004F08C0, ground_below(name_table_value(temp_s2, D_004F08D0)));
            sound_play(M2C_FIELD(arg1, s32 *, 0x420));
        }
        if (boss_motion(temp_s2) == 0) {
            boss_set_motion(temp_s2, M2C_FIELD(arg1, s128 *, 0x190), -1);
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0x90);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 5:
        temp_s0_2 = arg1 + 0xC;
        temp_v0 = M2C_FIELD(temp_s0_2, s32 *, 0)--;
        if (temp_v0 <= 0) {
            func_00137D28(temp_s2, M2C_FIELD(arg1, s128 *, 0x1A0), 1, M2C_FIELD(arg1, f32 *, 0x9C));
            sound_play(M2C_FIELD(arg1, s32 *, 0x428));
            M2C_FIELD(arg1, s32 *, 0x644) = 0;
            boss_effect_stop(temp_s2, D_004F08E0);
            M2C_FIELD(temp_s0_2, s32 *, 0) = 0;
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            boss_override_texture(temp_s2, D_004F08F0, D_004F0900);
            func_00139450(temp_s2, 0, 8);
            return;
        }
        break;
    case 6:
        temp_s3 = arg1 + 0xC;
        temp_v0_2 = M2C_FIELD(temp_s3, s32 *, 0)++;
        if (temp_v0_2 >= (func_00137EC0(temp_s2) - 8)) {
            func_00156C30(arg1, -1);
        }
        if (M2C_FIELD(temp_s3, s32 *, 0) == (func_00137EC0(temp_s2) - 8)) {
            func_0013D278(temp_s2, 0x78);
        }
        if (boss_motion_passed(temp_s2, 0x181) != 0) {
            sound_play_levels(M2C_FIELD(arg1, s32 *, 0x42C), 0xFFE, 0xFFE);
        }
        if (boss_motion(temp_s2) == 0) {
            func_0013D420(temp_s2, D_004F0910, D_004F0920, D_004F0930);
            func_0013B3F8(temp_s2);
            M2C_FIELD(arg1, u32 *, 8) = 2U;
            boss_sound_play(temp_s2, M2C_FIELD(arg1, s32 *, 0x3CC));
        }
        break;
    }
}
