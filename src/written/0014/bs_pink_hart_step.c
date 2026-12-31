#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/bs_pink_hart.h"
#include "version.h"
void boss_sound_play(s32, s32);
s128 boss_place(s32);
s32 func_0013A8C0(s32, s128, f32);
void func_0013E168(s32, s32);
void bs_pink_hart_wave(s32);
void bs_pink_hart_circle(s32);
void bs_pink_hart_shower(s32);
void bs_pink_hart_accelerate(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void boss_hit_player(s32, s128, s32, s32);
s128 sound_play(s32);
s32 sound_play_at(s32, s128, f32);
void *object_work(s32, s32);
void object_remove(s32);
void effect_kill(s32);
s32 effect_make(s128, s128);
s32 effect_follow(s32, s32, s32, s32, s128);

extern M2C_UNK D_004EF9A0[];
extern M2C_UNK D_004EF9B0[];

s128 bs_pink_hart_step(s32 arg0) {
    s8 *var_v0_2;
    s128 temp_s0;
    s128 temp_v0;
    s128 var_v0;
    s32 temp_s2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1;
    u32 temp_v1_3;
    BsPinkHart *self;
    void *temp_v0_3;

    self = (BsPinkHart *) object_work(arg0, 0);
    var_a1 = self->unk4;
    temp_s2 = M2C_FIELD(self->unk344, s32 *, 0);
    switch (var_a1) {
    case 0:
        temp_v0_3 = (u8 *) self + 0x358;
        temp_v1 = M2C_FIELD(temp_v0_3, s32 *, 0)--;
        if (temp_v1 <= 0) {
            if (M2C_FIELD(self, u32 *, 0x34C) == 4) {
                var_v0_2 = (void *)D_004EF9A0;
            } else {
                var_v0_2 = (void *)D_004EF9B0;
            }
            temp_v0_4 = effect_make(M2C_FIELD(var_v0_2, s128 *, 0), self->unk310);
            self->unk350 = temp_v0_4;
            effect_follow(temp_v0_4, (s32) ((u8 *) self + 0x310), 0, 0, (s128) 0);
            temp_v1_2 = self->unk4 + 1;
            self->unk4 = temp_v1_2;
            var_a1 = temp_v1_2;
        } else {
            goto block_33;
        }
        break;
    case 1:
        if (func_0013A8C0(0, self->unk310, self->unk340) != 0) {
            if (M2C_FIELD(self, u32 *, 0x34C) == 4) {
                temp_s0 = boss_place(temp_s2);
                boss_hit_player(arg0, direction_between_flat(temp_s0, player_place()), 0, 0);
                boss_sound_play(temp_s2, self->unk290);
            } else {
                func_0013E168(M2C_FIELD(self, s32 *, 0x344) + 0x47C, self->unk348);
                sound_play(self->unk2A4);
            }
            temp_v0 = (s128) 0;
            self->unk4 = (s32) (self->unk4 + 1);
            return temp_v0;
        }
        temp_v1_3 = M2C_FIELD(self, u32 *, 0x34C);
        switch (temp_v1_3) {
        case 0:
            bs_pink_hart_wave((void *) self);
            break;
        case 1:
            bs_pink_hart_circle((void *) self);
            break;
        case 2:
            bs_pink_hart_shower((void *) self);
            break;
        case 3:
        case 4:
            bs_pink_hart_accelerate((void *) self);
            break;
        }
        if (((s32) self->unk320 % FRAMES(180)) == 0) {
            sound_play_at(self->unk2A0, self->unk310, 1.0f);
        }
        if (vec_x(vec_distance((s128) 0, self->unk2E0)) > 400.0f) {
            temp_v0_5 = self->unk4 + 1;
            self->unk4 = temp_v0_5;
            var_a1 = temp_v0_5;
            break;
        }
        goto block_33;
    case 2:
        effect_kill(self->unk350);
        object_remove(arg0);
    block_33:
        var_a1 = self->unk4;
    }
    var_v0 = (s128) 0;
    if (var_a1 > 0) {
        self->unk320 = (s32) (self->unk320 + 1);
        var_v0 = (s128) 0;
    }
    return var_v0;
}
