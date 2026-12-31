#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/bs_zako.h"

s32 func_0013E918(s32);
void func_0017CA68(s32, s32);
s32 func_0013EA48(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
void func_001823A0(s32);
s128 bs_place(s32);
f32 distance_flat(s128, s128);
s128 player_place(void);
s128 sound_play(s32);
s32 sound_find(s128);
void bs_effect_start(s32, s128, s128, f32);
void bs_effect_stop(s32);
s32 effect_make(s128, s128);

void bs_zako_walk(s32 arg0, BsZako *self) {
    s128 at;
    if (func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    }
    switch (self->unk734) {
    case 0:
        self->unk738 = self->idleTime;
        self->unk734 = 1;
        break;
    case 1:
        if (func_0013EA48((s32) self) == 0) func_0013E9D8((s32) self, self->animWalk, -1, 0);
        if (func_0013EBB8((s32) self) == 0 && func_0013ED70((s32) self) == 0) func_001823A0((s32) self);
        if (func_0013ED70((s32) self) == 0) {
            at = bs_place((s32) self);
            if (distance_flat(at, player_place()) <= self->chaseDist) {
                if (vec_is_nonzero(self->animFind)) func_0013E9D8((s32) self, self->animFind, 1, 10);
                if (vec_is_nonzero(self->seFind)) sound_play(sound_find(self->seFind));
                if (vec_is_nonzero(self->effSnort1)) bs_effect_start((s32) self, self->effSnort1, self->markSnort, 1.0f);
                self->unk734++;
                break;
            }
        }
        if (self->unk738-- <= 0) self->unk734++;
        break;
    case 2:
        if (func_0013EA48((s32) self) == 0) {
            bs_effect_stop((s32) self);
            if (vec_is_nonzero(self->effLanding)) effect_make(self->effLanding, bs_place((s32) self));
            func_0017CA68((s32) self + 0x730, 2);
        }
        break;
    }
}
