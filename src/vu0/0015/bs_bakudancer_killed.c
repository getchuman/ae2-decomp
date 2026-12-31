#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/bs_bakudancer.h"
#include "version.h"
s32 effect_make(s128, s128);
s32 func_0013DF20(s32, s128, s32);
s128 bs_place(s32);
s128 func_0013E680(s32);
s128 func_0013E6A8(s32);
s128 func_0013E6B0(s32);
void func_0013E848(s32, s128);
void func_0013E978(s32, s128);
void bs_turn(s32, f32);
void func_0013EB78(s32);
void bs_effect_stop(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
void func_00152D20(s32);
s128 player_place(void);
s128 func_0017CB68(s128, s128, s128, f32);
void sound_stop(s32);
void object_remove(s32);
s32 items_drop(s128, s128, s32, s32);
s32 func_0013E748(s32, s128);
s128 vec_turn_x(s128, f32);
s128 vec_turn_y(s128, f32);
extern s128 D_004EFE60[];

void bs_bakudancer_killed(s32 arg0, BsBakudancer *self) {
    s128 way;

    switch (self->unk734) {
    case 0:
        way = vec_turn_x(vec_with_z((s128) 0, 1.0f), random_unit() * 0.0055555553f * 565.48664f);
        func_0013E848((s32) self, vec_turn_y(way, random_unit() * 0.0055555553f * 565.48664f));
        func_0013E978((s32) self, player_place());
        func_0013EB78((s32) self);
        func_0013ECF8((s32) self, 0.0f, -0.04f, 10.0f, 0.0f);
        func_0013ED10((s32) self, 0.0f);
        self->unk8A0.v = vec_scale(func_0013E6A8((s32) self), -1.0f);
        self->unk738 = FRAMES(0x28);
        self->unk734++;
        break;
    case 1:
        func_0013E748((s32) self, self->unk8A0.v);
        bs_turn((s32) self, 20.0f);
        way = vec_normalize(vec_with_y(self->unk8A0.v, 20.0f));
        func_0013E848((s32) self, func_0017CB68(func_0013E6B0((s32) self), vec_with_y((s128) 0, 1.0f), way, 6.2831851f));
        if (--self->unk738 <= 0) {
            self->unk734++;
        }
        break;
    case 2:
        bs_effect_stop((s32) self);
        func_00152D20((s32) self);
        items_drop((s128) 0, bs_place((s32) self), random_below(3) + 1, 0);
        func_0013DF20((s32) self + 0x8B0, bs_place((s32) self), 0);
        effect_make(D_004EFE60[0], func_0013E680((s32) self));
        if (self->unk898 != -1) {
            sound_stop(self->unk898);
        }
        object_remove(arg0);
        break;
    }
}
