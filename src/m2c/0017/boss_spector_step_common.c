#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void boss_sound_play(s32, s32);
s128 boss_place(s32);
s128 name_table_value(s32, s128);
s32 func_0013D1E0(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
void func_001791D8(s32);
void func_00179668(s32);
void func_00179760(s32);
void func_0017A140(s32, s128);
void func_0017CA68(s32, s32);
s32 func_001C6480(s128);
extern M2C_UNK D_004F6410[];

void boss_spector_step_common(s32 arg0, BossSpector *self) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = self->unk0;
    if ((u32) (self->unk4 - 1) < 3U) {
        if (func_001C6480(boss_place(temp_s2)) != 0) {
            if (self->unk5A8 == 0) {
                boss_sound_play(temp_s2, self->unk480);
                self->unk5A8 = 1;
            }
        } else {
            self->unk5A8 = 0;
        }
    }
    if (self->unk4F0 == 0) {
        if (func_0013D1E0(temp_s2) != 0) {
            func_0017CA68((s32) self + 4, 6);
            return;
        }
        goto block_11;
    }
block_11:
    temp_s1 = (s32) self + 0x5E0;
    if ((self->unk4F0 == 1) && (func_0013EA48(temp_s1) == 0)) {
        func_0013E9D8(temp_s1, self->unk3F0, -1, 0);
    }
    func_001791D8((s32) self);
    func_0017A140((s32) self, name_table_value(temp_s2, M2C_FIELD((void *)D_004F6410, s128 *, 0)));
    func_00179760((s32) self);
    func_00179668((s32) self);
}
