#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

s32 func_0013E918(s32);
void func_0017CA68(s32, s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
void func_00152AA8(s32);
s128 bs_place(s32);
f32 distance_flat(s128, s128);
s128 player_place(void);
s32 func_0013EA50(s32, s32);
s32 sound_play_at(s32, s128, f32);

void bs_bakudancer_walk(s32 arg0, BsBakudancer *self) {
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
        if (func_0013EBB8((s32) self) == 0 && func_0013ED70((s32) self) == 0) func_00152AA8((s32) self);
        at = bs_place((s32) self);
        if (distance_flat(at, player_place()) <= self->chaseDist) {
            self->unk734++;
        } else {
            if (func_0013EA50((s32) self, 0x28) != 0 || func_0013EA50((s32) self, 0x64) != 0) sound_play_at(0x27E3, bs_place((s32) self), 2.0f);
            if (self->unk738-- <= 0) self->unk734++;
        }
        break;
    case 2:
        func_0017CA68((s32) self + 0x730, 2);
        break;
    }
}
