#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_red.h"

void boss_lamp_on(s32);
void boss_lamp_off(s32);
void boss_sound_play(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
f32 boss_player_distance(s32);
s32 func_001385B0(s32, s128);
s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D440(s32, s128, s128, s128, f32);
void boss_effect_stop(s32, s128);
s32 func_00160C00(s128);
void func_001610C0(s32, f32, f32, f32);
void func_00161238(s32);
void func_001614F0(s32);
void func_00161610(s32);
void func_001616E0(s32);
void func_00161790(s32, s32);
s32 func_001618D8(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 effect_make(s128, s128);
extern s128 D_004F2590;
extern s128 D_004F25A0;
extern s128 D_004F25B0;
extern s128 D_004F25C0;
extern s128 D_004F25D0;
extern s128 D_004F25E0;
extern s128 D_004F25F0;
extern s128 D_004F2600;
extern s128 D_004F2610;
extern s128 D_004F2620;
extern s128 D_004F2630;
extern s128 D_004F2640;
extern s128 D_004F2650;

void func_0015D718(s32 arg0, BossRed *self) {
    f32 var_f1;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_v0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u32 temp_v1;

    temp_v1 = M2C_FIELD((s32) self, u32 *, 8);
    temp_s2 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_00137CF8(temp_s2, self->unk560, 1, 0xA);
        self->unk800.v = (s128) 0;
        self->unk814 = 0;
        effect_make(D_004F2590, name_table_value(temp_s2, D_004F25A0));
        func_0013B4C0(temp_s2, 0);
        func_0013B5F0(temp_s2, self->camBunbunHi);
        func_0013B5E8(temp_s2, self->camBunbunRad);
        self->unkC = (s32) self->bunbunTime;
        boss_sound_play(temp_s2, self->unk5FC);
        M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
    default:
        break;
    case 1:
        if (boss_motion(temp_s2) == 0) {
            boss_set_motion(temp_s2, self->unk570, -1);
            func_001614F0((s32) self);
            func_001610C0((s32) self, 4.0f, 20.0f, 90.0f);
            func_0013D420(temp_s2, D_004F25B0, D_004F25C0, D_004F25D0);
            boss_sound_play(temp_s2, self->unk658);
            func_00137B50(temp_s2, self->unk69C, (s128) 0, 100.0f);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            break;
        }
        break;
    case 2:
        temp_s0 = boss_place(temp_s2);
        temp_s0_2 = vec_scale(direction_between_flat(temp_s0, player_place()), self->bunbunAcc);
        temp_v0 = func_00138F50(temp_s2);
        if (temp_v0 != 1) {
            if (temp_v0 < 2) {
                var_f1 = self->bunbunSpd;
            } else if (temp_v0 != 2) {
                var_f1 = self->bunbunSpd;
            } else {
                var_f1 = self->bunbunSpd3;
            }
        } else {
            var_f1 = self->bunbunSpd2;
        }
        temp_v0_2 = vec_add(self->unk800.v, temp_s0_2);
        self->unk800.v = temp_v0_2;
        if (var_f1 < vec_x(vec_length(temp_v0_2))) {
            self->unk800.v = vec_scale(vec_normalize(self->unk800.v), var_f1);
        }
        if (func_001385B0(temp_s2, self->unk800.v) != 0) {
            self->unk800.v = vec_scale(self->unk800.v, -1.0f);
            func_00161790(func_00160C00(boss_place(temp_s2)), 1);
        }
        func_00161610((s32) self);
        if ((func_001618D8((s32) self) == 0) && (func_0013A7F0(temp_s2, name_table_value(temp_s2, D_004F25E0), self->bunbunColl) != 0)) {
            self->unk70C = 1;
            effect_make(D_004F25F0, vec_add(player_place(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
        }
        if (self->bunbunDist < boss_player_distance(temp_s2)) {
            temp_v0_3 = self->unk814 + 1;
            self->unk814 = temp_v0_3;
            if (temp_v0_3 >= self->bunbunCnt) {
                M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            }
        } else {
            self->unk814 = 0;
        }
        temp_v0_4 = self->unkC - 1;
        self->unkC = temp_v0_4;
        if ((temp_v0_4 <= 0) && (boss_motion_passed(temp_s2, 0x15) != 0)) {
            boss_set_motion(temp_s2, self->unk590, 1);
            boss_effect_stop(temp_s2, D_004F2600);
            func_001610C0((s32) self, 2.0f, 40.0f, 40.0f);
            M2C_FIELD((s32) self, u32 *, 8) = 4U;
        }
        break;
    case 3:
        boss_set_motion(temp_s2, self->unk580, 1);
        func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
        boss_effect_stop(temp_s2, D_004F2610);
        func_001616E0((s32) self);
        boss_sound_stop(temp_s2);
        M2C_FIELD((s32) self, u32 *, 8) = 6U;
        break;
    case 4:
        if (boss_motion(temp_s2) == 0) {
            boss_set_motion(temp_s2, self->unk5A0, 1);
            func_0013D440(temp_s2, D_004F2620, D_004F2630, D_004F2640, 2.0f);
            func_001616E0((s32) self);
            boss_lamp_on(temp_s2);
            func_00137B50(temp_s2, self->unk68C, (s128) 0, 100.0f);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            break;
        }
        break;
    case 5:
        if (func_0013D1E0(temp_s2) != 0) {
            func_0017CA68((s32) self + 4, 9);
        } else if (boss_motion(temp_s2) == 0) {
            boss_sound_stop(temp_s2);
            boss_effect_stop(temp_s2, D_004F2650);
            boss_lamp_off(temp_s2);
            M2C_FIELD((s32) self, u32 *, 8) = (u32) (M2C_FIELD((s32) self, u32 *, 8) + 1);
            break;
        }
        break;
    case 6:
        if (boss_motion(temp_s2) == 0) {
            func_00161238((s32) self);
            func_001610C0((s32) self, 1.0f, 20.0f, 20.0f);
            func_0017CA68((s32) self + 4, 1);
        }
        break;
    }
}
