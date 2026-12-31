#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_pink.h"
#include "game.h"
void boss_sound_play(s32, s32);
s128 boss_place(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B030(s32, s128);
s32 func_0013E1A0(s32);
s32 func_0014DE58(s128);
void func_0014E538(s32);
void func_0014E708(s32);
void func_0014F430(s32);
void func_0014F7C0(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 effect_make(s128, s128);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);

extern M2C_UNK D_004EF400[];

void boss_pink_step_common(s32 arg0, BossPink *self) {
    s32 actor;
    s32 state;

    state = self->unk4;
    actor = self->unk0;
    if (((state == 2) || (state == 0xB) || (state == 0xC) || (state == 0xD)) && (self->unk620 == 0)) {
        s32 inRange;
        inRange = vec_x(vec_distance(boss_place(actor), boomerang_smell_position())) < boomerang_smell();
        if (inRange != 0) {
            self->unk620 = 1;
            if (self->unk46C == 0) {
                func_0017CA68((s32) self + 4, 9);
                return;
            }
            boss_sound_play(actor, self->unk404);
        }

    }

    if ((func_0013E1A0((s32) self + 0x47C) != 0) && (((u32) D_003B20A0.frame % FRAMES(5)) == 0)) {
        effect_make(M2C_FIELD((void *)D_004EF400, s128 *, 0), vec_add(player_place(), vec_set(0.0f, 13.9999991f, 0.0f, 1.0f)));
    }
    if (self->unk4C4 != 0) {
        func_0013A7F0(actor, boss_place(actor), self->biribiriSphere);
        if (func_0014DE58(player_place()) != 0) {
            func_0013B030(actor, (s128) 0);
        }
    }
    if (self->unk46C == 0) {
        func_0014E708((s32) self);
        func_0014E538((s32) self);
    }
    self->unk468 = (s32) (self->unk468 + 1);
    func_0014F430((s32) self);
    func_0014F7C0((s32) self);
}
