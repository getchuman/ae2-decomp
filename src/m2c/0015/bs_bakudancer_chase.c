#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

s32 func_0013E918(s32);
void func_0017CA68(s32, s32);
s32 func_001BCD90(void);
void func_0013EB78(s32);
void func_0013F070(s32, s32);
s32 sound_play(s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
void func_00152C08(s32);
void func_0013E768(s32);
s128 bs_place(s32);
f32 distance_flat(s128, s128);
s128 player_place(void);
s32 func_0013EA50(s32, s32);
s32 sound_play_at(s32, s128, f32);
void func_0013EA30(s32);
void bs_effect_stop(s32);
void bs_effect_start(s32, s128, s128, f32);
s32 effect_make(s128, s128);
void bs_set_size(s32, f32);
s32 func_0013E948(s32, s128, s32);
void sound_stop(s32);
void func_00152D20(s32);
void object_remove(s32);
extern s128 D_004EFDB0;
extern s128 D_004EFDC0;
extern s128 D_004EFDD0;

void bs_bakudancer_chase(s32 arg0, BsBakudancer *self) {
    s128 at;
    s32 *left;
    if (self->unk734 < 3 && func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    }
    if (func_001BCD90() == 0 || func_001BCD90() == 3) {
        switch (self->unk734) {
        case 0:
            func_0013EB78((s32) self);
            func_0013F070((s32) self, 7);
            self->unk898 = sound_play(0x26A8);
            self->unk738 = self->bombTime;
            self->unk734++;
            break;
        case 1:
            if (func_0013EBB8((s32) self) == 0 && func_0013ED70((s32) self) == 0) {
                func_00152C08((s32) self);
                func_0013E768((s32) self);
            }
            at = bs_place((s32) self);
            if (distance_flat(at, player_place()) <= 10.0f) {
                self->unk738 = self->freezeTime;
                self->unk734++;
            }
            if (func_0013EA50((s32) self, 0x1A) != 0 || func_0013EA50((s32) self, 0x5A) != 0) sound_play_at(0x27E3, bs_place((s32) self), 2.0f);
            left = &self->unk738;
            if ((*left)-- <= 0) {
                func_0013EA30((s32) self);
                func_0013EB78((s32) self);
                bs_effect_stop((s32) self);
                bs_effect_start((s32) self, D_004EFDB0, D_004EFDC0, 4.0f);
                *left = self->freezeTime;
                self->unk734++;
            }
            break;
        case 2:
            if (self->unk738-- <= 0) self->unk734++;
            break;
        case 3:
            effect_make(D_004EFDD0, bs_place((s32) self));
            bs_set_size((s32) self, self->damageSphere);
            func_0013E948((s32) self, 0, 1);
            sound_stop(self->unk898);
            sound_play(0x26A9);
            func_00152D20((s32) self);
            bs_effect_stop((s32) self);
            object_remove(arg0);
            break;
        case 4:
            func_0017CA68((s32) self + 0x730, 1);
            break;
        }
    }
}
