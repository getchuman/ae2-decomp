#include "packed_halves.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_goriack.h"
void boss_set_model(s32, s128);
void boss_override_texture(s32, s128, s128);
void boss_sound_play(s32, s32);
void boss_sound_stop(s32);
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
s128 boss_place(s32);
s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
void func_0013C3C8(s32, s128, s128, s32);
s32 func_0013CFE0(s32);
void func_0013D278(s32, s32);
void func_0013D440(s32, s128, s128, s128, f32);
void boss_effect_stop(s32, s128);
void bs_set_model(s32, s128);
s32 func_0016FB80(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
s32 func_00170660(s32);
void func_00170B10(s32, s32);
void func_00171768(s32);
void func_0017CA68(s32, s32);
s128 ground_below(s128);
void func_0017F720(void);
s128 sound_play(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);

extern s128 D_004F4930;
extern s128 D_004F4940;
extern s128 D_004F4950;
extern s128 D_004F4960;
extern s128 D_004F4970;
extern s128 D_004F4980;
extern s128 D_004F4990;
extern s128 D_004F49A0;
extern s128 D_004F49B0;
extern s128 D_004F49C0;
extern s128 D_004F49D0;
extern s128 D_004F49E0;
extern s128 D_004F49F0;
extern s128 D_004F4A00;
extern s128 D_004F4A10;
extern s128 D_004F4A20;
extern s128 D_004F4A30;
extern s128 D_004F4A40;
extern s128 D_004F4A50;
extern s128 D_004F4A60;
extern s128 D_004F4A70;
extern s128 D_004F4A80;
extern s128 D_004F4A90;
extern s128 D_004F4AA0;
extern s128 D_004F4AB0;
extern s128 D_004F4AC0;
extern s128 D_004F4AD0;
extern s128 D_004F4AE0;
extern s128 D_004F4AF0;
extern s128 D_004F4B00;
extern s128 D_004F4B10;
extern s128 D_004F4B20;
extern s128 D_004F4B30;
extern s128 D_004F4B40;
extern s128 D_004F4B50;
extern s128 D_004F4B60;
extern s128 D_004F4B70;
extern s128 D_004F4B80;
extern s128 D_004F4B90;
extern s128 D_004F4BA0;
extern s128 D_004F4BB0;
extern s128 D_004F4BC0;
extern s128 D_004F4BD0;
extern s128 D_004F4BE0;
extern s128 D_004F4BF0;
extern s128 D_004F4C00;
extern s128 D_004F4C10;
extern s128 D_004F4C20;
extern s128 D_004F4C30;
extern s128 D_004F4C40;
extern s128 D_004F4C50;
extern s128 D_004F4C60;
extern s128 D_004F4C70;

void boss_goriack_damage(s32 arg0, BossGoriack *self) {
    s32 choice;
    s32 actor;
    u32 phase;

    phase = self->unk8;
    actor = self->unk0;
    switch (phase) {
    case 0:
        if (func_0013CFE0(actor) != 0) {
            func_0017CA68((s32) self + 4, 4);
        } else {
            self->unk8 = (u32) (self->unk8 + 1);
        }
        func_0017F720();
        boss_sound_stop(actor);
        sound_play(self->unk5AC);
        return;
    case 1:
        func_0013CFE0(actor);
        if (self->unk5C0 == 0) {
            effect_make_turned(D_004F4930, name_table_value(actor, D_004F4940), vec_with_x((s128) 0, -1.0f), 1.0f);
            func_00137CF8(actor, self->unk2E0, 1, 0xA);
            func_0013C3C8(actor, D_004F4950, self->unk2A0, 1);
            boss_override_texture(actor, D_004F4960, D_004F4970);
            boss_effect_stop(actor, D_004F4980);
            choice = random_below(2) != 0 ? 0x49C : 0x4A0;
            sound_play(M2C_FIELD(((s32) self + choice), s32 *, 0));
        } else {
            effect_make_turned(D_004F4990, name_table_value(actor, D_004F49A0), vec_with_x((s128) 0, -1.0f), 1.0f);
            func_00137CF8(actor, self->unk440, 1, 0xA);
            boss_sound_play(actor, M2C_FIELD(((random_below(4) * 4) + (s32) self), s32 *, 0x4DC));
        }
        if (self->unk5C0 == 1) {
            func_00171768((s32) self);
        }
        if (self->unk5C0 == 1 && func_00138F50(actor) == 1 && self->unk1490 == 0) {
            self->unk1490 = 1;
            boss_set_model(actor, D_004F49B0);
            bs_set_model(func_0016FB80((s32) self, 0), D_004F49C0);
            bs_set_model(func_0016FB80((s32) self, 1), D_004F49D0);
            func_0013D440(actor, D_004F49E0, D_004F49F0, D_004F4A00, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4A10, D_004F4A20, D_004F4A30, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4A40, D_004F4A50, D_004F4A60, (random_unit() * 1.5f) + 0.4f);
            effect_make_turned(D_004F4A70, name_table_value(actor, D_004F4A80), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4A90, name_table_value(actor, D_004F4AA0), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4AB0, name_table_value(actor, D_004F4AC0), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
        }
        if ((self->unk5C0 == 1) && (func_00138F50(actor) == 2) && (self->unk148C == 0)) {
            boss_set_model(actor, D_004F4AD0);
            bs_set_model(func_0016FB80((s32) self, 0), D_004F4AE0);
            bs_set_model(func_0016FB80((s32) self, 1), D_004F4AF0);
            func_0013D440(actor, D_004F4B00, D_004F4B10, D_004F4B20, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4B30, D_004F4B40, D_004F4B50, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4B60, D_004F4B70, D_004F4B80, (random_unit() * 1.5f) + 0.4f);
            effect_make_turned(D_004F4B90, name_table_value(actor, D_004F4BA0), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4BB0, name_table_value(actor, D_004F4BC0), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4BD0, name_table_value(actor, D_004F4BE0), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4BF0, name_table_value(actor, D_004F4C00), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4C10, name_table_value(actor, D_004F4C20), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
            effect_make_turned(D_004F4C30, name_table_value(actor, D_004F4C40), vec_with_z_in_high((s128) 0, 1.0f), 1.0f);
        }
        if (self->unk5C0 == 1) {
            self->unk8 = 3U;
        } else {
            self->unk8++;
        }
    default:
        return;
    case 2:
        func_00170B10((s32) self, 1);
        if (boss_motion(actor) == 0) {
            boss_set_motion(actor, self->unkE0, 2);
            self->unk8 = 4U;
        }
        break;
    case 3:
        func_00170B10((s32) self, 1);
        if (boss_motion(actor) == 0) {
            func_00137CF8(actor, self->unk430, 1, 0xA);
            func_0016FC50((s32) self, 0, 0x13, 1, 0xA);
            func_0016FC50((s32) self, 1, 0x13, 1, 0xA);
            func_0013D278(actor, 0x78);
            func_00170660((s32) self);
            self->unk8 = (u32) (self->unk8 + 1);
        }
        break;
    case 4:
        if (boss_motion_passed(actor, 0xEB) != 0) {
            effect_make_turned(D_004F4C50, boss_place(actor), vec_with_y((s128) 0, 1.0f), 1.0f);
            if (self->unk5C0 == 1) {
                boss_sound_play(actor, M2C_FIELD(((random_below(3) * 4) + (s32) self), s32 *, 0x508));
            }
            sound_play(self->unk590);
        }
        if (boss_motion_passed(actor, 0xEC) != 0) {
            sound_play(self->unk594);
        }
        if (boss_motion_passed(actor, 0x87) != 0) {
            sound_play(self->unk58C);
            effect_make(D_004F4C60, ground_below(func_0016FCA8((s32) self, 0)));
            effect_make(D_004F4C70, ground_below(func_0016FCA8((s32) self, 1)));
        }
        if (boss_motion(actor) == 0) {
            if (self->unk5C0 == 1) {
                func_0016FC50((s32) self, 0, 2, -1, 0xA);
                func_0016FC50((s32) self, 1, 2, -1, 0xA);
            }
            func_0017CA68((s32) self + 4, 1);
            return;
        }
        break;
    }
}
