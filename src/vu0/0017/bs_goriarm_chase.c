#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/bs_goriarm.h"
#include "version.h"
void func_00139C28(s32, s32);
s128 bs_place(s32);
void bs_set_place(s32, s128);
s32 func_0013E748(s32, s128);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED58(s32);
s32 func_0013ED88(s32);
void func_0013EDA0(s32);
s128 func_0013EFE0(s32, s128);
void func_00170FC0(s32, s32);
void func_00173450(s32, s128);
s32 sound_play(s32);
void sound_stop(s32);
void camera_shake(f32, f32, f32, s32);
f32 distance_flat(s128, s128);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
extern s128 D_003B36B0[];

void bs_goriarm_chase(s32 arg0, BsGoriarm *self) {
    switch (M2C_FIELD((s32) self, u32 *, 0x734)) {
    case 0:
        self->unkA60 = 0;
        self->unkA64 = self->chaseFirst;
        self->unk11A0 = 0;
        self->unk11D0 = sound_play(self->unk9E4);
        self->unk738 = self->chaseTime;
        self->unk734++;
        break;
    case 1: {
        f32 far = distance_flat(bs_place((s32) self), player_place());
        s128 step = vec_scale(direction_between_flat(bs_place((s32) self), player_place()), self->unkA64);

        self->unkA64 += self->chaseBrk;
        if (self->unkA64 < self->chaseSpd) {
            self->unkA64 = self->chaseSpd;
        }
        func_00139C28((s32) self + 0x2A0, 0);
        if (self->unkA64 < far) {
            func_0013E748((s32) self, step);
        } else {
            bs_set_place((s32) self, vec_with_y(player_place(), low_float(prot3w(bs_place((s32) self)))));
        }
        if (--self->unk738 <= 0) {
            func_0013ECF8((s32) self, self->upSpd, self->upAcc, 0.0f, 0.0f);
            sound_stop(self->unk11D0);
            self->unk734++;
        }
        break;
    }
    case 2:
        if (func_0013ED58((s32) self) != 0) {
            func_0013ECF8((s32) self, self->fallSpd, -0.04f, 0.0f, 0.0f);
            func_00170FC0(M2C_FIELD((s32) self, s32 *, 0xA20), random_below(3) + 0xD);
            sound_play(self->unk9C4);
            self->unk734++;
        }
        break;
    case 3:
        if (low_float(prot3w(bs_place((s32) self))) < 30.0f) {
            s32 i;

            for (i = 0; i < 8; i++) {
                func_00173450((s32) self, func_0013EFE0((s32) self, D_003B36B0[i]));
            }
            self->unk11A0 = 1;
            sound_play(self->unk9C8);
            camera_shake(0.6f, 14.0f, 2.0f, 0xF);
            self->unk734++;
        }
        break;
    case 4:
        if (func_0013ED88((s32) self) != 0 || low_float(prot3w(bs_place((s32) self))) < 0.0f) {
            func_0013EDA0((s32) self);
            self->unk738 = FRAMES(0x1E);
            self->unk734++;
        }
        break;
    case 5:
        if (--self->unk738 <= 0) {
            self->unk734++;
        }
        break;
    case 6:
        func_0013E748((s32) self, vec_only_y(self->floatSpd));
        if (self->floatY <= low_float(prot3w(bs_place((s32) self)))) {
            self->unk734++;
        }
        break;
    case 7:
        self->unkA60 = 1;
        break;
    }
}
