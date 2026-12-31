#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/bs_zako.h"
#include "version.h"

s32 func_0013E918(s32);
void func_0013E978(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013EA30(s32);
s32 func_0013EA48(s32);
void bs_effect_stop(s32);
s128 func_0013EFE0(s32, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 func_0017F2C8(s32, s128, s32, f32);
s128 sound_play(s32);
s32 sound_find(s128);
s32 effect_make(s128, s128);

void bs_zako_attack(s32 arg0, BsZako *self) {
    s128 temp_a1;
    s128 temp_a1_2;
    s128 temp_a1_3;
    s32 temp_v0;
    u32 temp_v1;

    if (func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    }
    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x734);
    switch (temp_v1) {
    case 0:
        temp_a1 = self->animAtck0;
        if (vec_is_nonzero(temp_a1) != 0) {
            func_0013E9D8((s32) self, temp_a1, 1, 0xA);
        } else {
            func_0013EA30((s32) self);
        }
        M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
        return;
    case 1:
        func_0013E978((s32) self, player_place());
        if (func_0013EA48((s32) self) == 0) {
            func_0013E9D8((s32) self, self->animAtck1, -1, 0);
            self->unk738 = (s32) self->attackTime;
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_0013E978((s32) self, player_place());
        func_0017F2C8(self->unk0, self->unk40.v, 1, self->attackSphere);
        if ((vec_is_nonzero(self->effSnort0) != 0) && (((s32) self->unk8D8 % FRAMES(30)) == 0)) {
            effect_make(self->effSnort0, func_0013EFE0((s32) self, self->markSnort));
        }
        temp_a1_2 = self->seAttack;
        if ((vec_is_nonzero(temp_a1_2) != 0) && (((s32) self->unk8D8 % FRAMES(30)) == 0)) {
            sound_play(sound_find(temp_a1_2));
        }
        temp_v0 = self->unk738 - 1;
        self->unk738 = temp_v0;
        if (temp_v0 <= 0) {
            temp_a1_3 = self->animAtck9;
            if (vec_is_nonzero(temp_a1_3) != 0) {
                func_0013E9D8((s32) self, temp_a1_3, 1, 0xA);
            } else {
                func_0013EA30((s32) self);
            }
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            return;
        }
        break;
    case 3:
        if ((vec_is_nonzero(self->effSnort2) != 0) && (((s32) self->unk8D8 % FRAMES(30)) == 0)) {
            effect_make(self->effSnort2, func_0013EFE0((s32) self, self->markSnort));
        }
        if (func_0013EA48((s32) self) == 0) {
            bs_effect_stop((s32) self);
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            return;
        }
        break;
    case 4:
        func_0017CA68((s32) self + 0x730, 1);
        break;
    }
}
