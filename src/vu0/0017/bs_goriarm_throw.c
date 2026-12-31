#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/bs_goriarm.h"

void func_00137B38(s32, s32);
void func_00139C28(s32, s32);
void bs_common_step(s32);
void bs_set_place(s32, s128);
void func_0013E840(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
s32 func_0013EA50(s32, s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED88(s32);
void func_0013EDB8(s32);
s32 bs_move_forward(s32, f32);
s128 func_0013EFE0(s32, s128);
void func_0017CA68(s32, s32);
void boss_hit_player(s32, s128, s32, s32);
s128 sound_play(s32);
void player_freeze(s32);
extern M2C_UNK D_004F5B30[];
extern M2C_UNK D_004F5B40[];

void bs_goriarm_throw(s32 arg0, BsGoriarm *self) {
    s32 temp_s1;
    s32 temp_s2;
    s32 var_v0;
    u32 temp_v1;
    void *temp_a1;

    temp_s1 = (s32) self + 0xA70;
    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x734);
    temp_a1 = self->unkA20;
    temp_s2 = M2C_FIELD(temp_a1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        self->unkA60 = 0;
        M2C_FIELD(temp_a1, s32 *, 0x14B4) = 0;
        if (self->unk11A4 != 0) {
            func_0013E9D8((s32) self, self->unk820, 1, 0xA);
            self->unk11B0 = (s128) M2C_FIELD((void *)D_004F5B30, s128 *, 0);
            sound_play(self->unk9D0);
            if (self->unkA50 == 1) {
                var_v0 = 0x7F;
                self->unk738 = var_v0;
            } else {
                var_v0 = 0xA3;
                self->unk738 = var_v0;
            }
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            return;
        }
        func_0013E9D8((s32) self, self->unk830, 1, 0xA);
        M2C_FIELD((s32) self, u32 *, 0x734) = 4U;
        return;
    case 1:
        if (func_0013EA50((s32) self, self->unk738) != 0) {
            self->unk11A4 = 0;
            bs_set_place(temp_s1, func_0013EFE0((s32) self, M2C_FIELD((void *)D_004F5B40, s128 *, 0)));
            func_0013E840(temp_s1, vec_with_z((s128) 0, 1.0f));
            func_0013ECF8(temp_s1, -2.2f, -0.24f, 0.0f, 0.0f);
            func_0013EDB8(temp_s1);
            bs_common_step(temp_s1);
            sound_play(self->unk9D0);
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            return;
        }
    default:
        return;
    case 2:
        func_0013EDB8(temp_s1);
        func_00139C28(temp_s1 + 0x2A0, 0);
        bs_move_forward(temp_s1, 2.8f);
        bs_common_step(temp_s1);
        if (func_0013ED88(temp_s1) != 0) {
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            return;
        }
        break;
    case 3:
        boss_hit_player(arg0, (s128) 0, 0, 0x80000);
        func_00137B38(temp_s2, self->unk97C);
        player_freeze(0);
        M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
        return;
    case 4:
        if (func_0013EA48((s32) self) == 0) {
            M2C_FIELD(self->unkA20, s32 *, 0x14B4) = 1;
            func_0017CA68((s32) self + 0x730, 0);
            return;
        }
        break;
    }
}
