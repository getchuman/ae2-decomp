#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"
#include "version.h"

void boss_sound_play(s32, s32);
void func_00137D28(s32, s128, s32, f32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 name_table_value(s32, s128);
void func_00139450(s32, s32, s32);
void func_0013B030(s32, s128);
void func_0013B090(s32, s128);
void func_00168298(s32);
void func_001682C8(s32, s128, f32, f32, f32, f32);
s32 func_00168400(s32);
void func_00169628(s32);
void func_001696D8(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
extern M2C_UNK D_004F3B20[];
extern M2C_UNK D_004F3B30[];
extern M2C_UNK D_004F3B40[];

void func_00166588(s32 arg0, BossBigyel *self) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    temp_s1 = self->unk0;
    name_table_value(temp_s1, M2C_FIELD((void *)D_004F3B20, s128 *, 0));
    temp_v1 = self->unk8;
    if (temp_v1 > 0) {
        func_00168400((s32) self);
    }
    {
        switch (self->unk8) {
        case 0:
            func_00168298((s32) self);
            self->unkBA4 = 0;
            self->unkC = FRAMES(0x3C);
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        case 1:
            func_00137D28(temp_s1, self->unk110, 1, self->speed_bs_bgy_fing1);
            sound_play(self->unk3B8);
            boss_sound_play(temp_s1, self->unk378);
            func_001696D8((s32) self);
            if (self->unkB40 != 0) {
                func_001682C8((s32) self, name_table_value(temp_s1, M2C_FIELD((void *)D_004F3B30, s128 *, 0)), 4.0f, 1.0f, 0.2f, 40.0f);
            }
            self->unk8 = (s32) (self->unk8 + 1);
            return;
        case 2:
            func_00139450(temp_s1, 2, 8);
            if (boss_motion(temp_s1) == 0) {
                func_00137D28(temp_s1, self->unk120, 1, self->speed_bs_bgy_fing2);
                var_a0 = self->unk3D0;
                sound_play(var_a0);
                self->unk8 = (s32) (self->unk8 + 1);
                return;
            }
            break;
        case 3:
            if ((boss_motion_passed(temp_s1, 0x1A) != 0) && (self->unkB44 != 0)) {
                func_0013B030(temp_s1, 0);
                self->unkBA4 = 1;
            }
            if (self->unkBA4 != 0) {
                func_0013B090(temp_s1, M2C_FIELD((void *)D_004F3B40, s128 *, 0));
            }
            if (boss_motion(temp_s1) == 0) {
                func_00137D28(temp_s1, self->unk130, 1, self->speed_bs_bgy_fing2);
                sound_play(self->unk3B8);
                if (self->unkBA4 != 0) {
                    var_v0_2 = self->unk8 + 1;
                    self->unk8 = var_v0_2;
                } else {
                    var_v0_2 = 5;
                    self->unk8 = var_v0_2;
                }
                func_00169628((s32) self);
                return;
            }
            break;
        case 4:
            if (boss_motion(temp_s1) == 0) {
                func_00137D28(temp_s1, self->unk100, 1, self->speed_bs_bgy_taiki1_2F8);
                var_a0 = self->unk3B8;
                sound_play(var_a0);
                self->unk8 = (s32) (self->unk8 + 1);
                return;
            }
            break;
        case 5:
            if (boss_motion(temp_s1) == 0) {
                func_00139450(temp_s1, 2, 0x10);
                func_0017CA68((s32) self + 4, 0);
                return;
            }
            break;
        }
    }
}
