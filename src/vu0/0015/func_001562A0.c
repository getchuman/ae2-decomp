#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
s32 boss_motion(s32);
s128 boss_place(s32);
f32 boss_distance_to(s32, s128);
s32 func_001385B0(s32, s128);
s32 func_001385D0(s32, f32);
s128 name_table_value(s32, s128);
s32 func_00139518(s32, f32);
void boss_turn_to_player(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
void func_00156708(s32, s32, s32, s32);
void func_001567B8(s32, s128, s128, s32, s32);
void func_00156A48(s32);
void func_00156D88(s32, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
void vibration_play(s128, s32);
void camera_shake(f32, f32, f32, s32);
extern M2C_UNK D_004F0C50[];
extern M2C_UNK D_004F0C60[];
extern M2C_UNK D_004F0C70[];
extern M2C_UNK D_004F0C80[];
extern M2C_UNK D_004F0C90[];
extern M2C_UNK D_004F0CA0[];
extern M2C_UNK D_004F0CB0[];
extern M2C_UNK D_004F0CC0[];
extern M2C_UNK D_004F0CD0[];

void func_001562A0(s32 arg0, s32 arg1) {
    f32 temp_f1;
    s32 temp_s1;
    u32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u32 *, 8);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00156708(arg1, 0x1C, 1, 0xA);
        func_001567B8(arg1, M2C_FIELD((void *)D_004F0C50, s128 *, 0), M2C_FIELD((void *)D_004F0C60, s128 *, 0), 1, 0xA);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        boss_sound_play(temp_s1, M2C_FIELD(arg1, s32 *, 0x390));
        func_00137B50(temp_s1, M2C_FIELD(arg1, s32 *, 0x3FC), (s128) 0, 100.0f);
        return;
    case 1:
        func_00156D88(arg1, player_place());
        if (boss_motion(temp_s1) == 0) {
            func_00156708(arg1, 0x1D, -1, 0xA);
            func_001567B8(arg1, M2C_FIELD((void *)D_004F0C70, s128 *, 0), M2C_FIELD((void *)D_004F0C80, s128 *, 0), -1, 0);
            M2C_FIELD(arg1, f32 *, 0x45C) = 0.0f;
            func_0013B4C0(temp_s1, 4);
            func_0013B5E8(temp_s1, M2C_FIELD(arg1, f32 *, 0x20));
            func_0013B5F0(temp_s1, M2C_FIELD(arg1, f32 *, 0x24));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            boss_sound_play(temp_s1, M2C_FIELD(arg1, s32 *, 0x394));
            func_00137B50(temp_s1, M2C_FIELD(arg1, s32 *, 0x3E0), (s128) 0, 100.0f);
            return;
        }
    default:
        return;
    case 2:
        if (low_float(prot3w(boss_place(temp_s1))) < M2C_FIELD(arg1, f32 *, 0x64)) {
            M2C_FIELD(arg1, s128 *, 0x440) = player_place();
            boss_turn_to_player(temp_s1);
            func_001385B0(temp_s1, vec_set(0.0f, M2C_FIELD(arg1, f32 *, 0x54), 0.0f, 0.0f));
        }
        temp_f1 = M2C_FIELD(arg1, f32 *, 0x45C);
        if (temp_f1 < M2C_FIELD(arg1, f32 *, 0x60)) {
            M2C_FIELD(arg1, f32 *, 0x45C) = (f32) (temp_f1 + M2C_FIELD(arg1, f32 *, 0x5C));
        }
        if (boss_distance_to(temp_s1, M2C_FIELD(arg1, s128 *, 0x440)) >= 5.0f) {
            func_00139518(temp_s1, M2C_FIELD(arg1, f32 *, 0x45C));
        }
        if ((boss_distance_to(temp_s1, M2C_FIELD(arg1, s128 *, 0x440)) < 5.0f) && (low_float(prot3w(boss_place(temp_s1))) >= (M2C_FIELD(arg1, f32 *, 0x64) * 0.8f))) {
            func_00156708(arg1, 0x1E, 1, 0);
            func_001567B8(arg1, M2C_FIELD((void *)D_004F0C90, s128 *, 0), M2C_FIELD((void *)D_004F0CA0, s128 *, 0), 1, 0xA);
            boss_sound_play(temp_s1, M2C_FIELD(arg1, s32 *, 0x380));
            boss_sound_stop(temp_s1);
            sound_play(M2C_FIELD(arg1, s32 *, 0x400));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 3:
        func_0013A7F0(temp_s1, name_table_value(temp_s1, M2C_FIELD((void *)D_004F0CB0, s128 *, 0)), M2C_FIELD(arg1, f32 *, 0x8C));
        if (func_001385D0(temp_s1, M2C_FIELD(arg1, f32 *, 0x58)) != 0) {
            camera_shake(1.0f, 8.0f, 2.0f, 0x1E);
            vibration_play(M2C_FIELD((void *)D_004F0CC0, s128 *, 0), 0);
            sound_play(M2C_FIELD(arg1, s32 *, 0x404));
            func_00156A48(arg1);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            boss_sound_play(temp_s1, M2C_FIELD(arg1, s32 *, 0x3A8));
            return;
        }
        break;
    case 4:
        func_00156708(arg1, 0x1F, 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x468) = 0;
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 5:
        func_0013CD50(temp_s1, M2C_FIELD((void *)D_004F0CD0, s128 *, 0), boss_place(temp_s1), M2C_FIELD(arg1, f32 *, 0x6C), 1.0589998f, M2C_FIELD(arg1, f32 *, 0x68), M2C_FIELD(arg1, f32 *, 0x70));
        sound_play(M2C_FIELD(arg1, s32 *, 0x408));
        func_0013B4C0(temp_s1, 4);
        func_0013B5E8(temp_s1, M2C_FIELD(arg1, f32 *, 0x10));
        func_0013B5F0(temp_s1, M2C_FIELD(arg1, f32 *, 0x14));
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 6:
        if (boss_motion(temp_s1) == 0) {
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
