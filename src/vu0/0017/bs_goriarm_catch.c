#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/bs_goriarm.h"
#include "version.h"

s128 bs_place(s32);
void func_0013E848(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
s128 func_0013EFE0(s32, s128);
void func_00170FC0(s32, s32);
void func_00173400(s32);
s128 direction_between(s128, s128);
f32 distance_between(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s32 map_blocks_line(s128, s128);
s128 func_0017F620(s128, f32);
void func_0017F720(void);
s128 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_freeze(s32);
s32 player_health(void);
extern s128 D_004F5AF0;
extern s128 D_004F5B00;
extern s128 D_004F5B10;
extern s128 D_004F5B20;

void bs_goriarm_catch(s32 arg0, BsGoriarm *self) {
    s128 temp_s0;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_v1;

    temp_v1 = self->unk734;
    switch (temp_v1) {
    case 0:
        func_00173400((s32) self);
        temp_s0 = bs_place((s32) self);
        func_0013E848((s32) self, direction_between(temp_s0, player_place()));
        temp_v0 = func_0017F620(bs_place((s32) self), self->searchLen);
        self->unk11C0.v = temp_v0;
        if (low_float(prot3w(temp_v0)) <= 10.0f) {
            self->unk11C0.v = vec_with_y(temp_v0, 10.0f);
        }
        func_0013EB08((s32) self, self->unk11C0.v, self->catchSpd, self->catchAcc, 0.0f, 0, 0, 0);
        func_0013E9D8((s32) self, self->unk870, 1, 0);
        func_00170FC0(M2C_FIELD((s32) self, s32 *, 0xA20), 0x12);
        self->unk734 = (s32) (self->unk734 + 1);
        return;
    case 1:
        if (func_0013EBB8((s32) self) == 0) {
            self->unk734 = 3;
        } else {
            temp_v0_2 = func_0013EFE0((s32) self, D_004F5AF0);
            if (map_blocks_line(temp_v0_2, vec_add(temp_v0_2, pcpyld_0b(pextlw_a0(-10.0f)))) != 0) {
                func_0013EB08((s32) self, self->unk11C0.v, self->catchSpd, self->catchAcc, 0.0f, 0, 1, 0);
            }
            if ((distance_between(temp_v0_2, player_place()) <= self->catchSphere) && BY_VERSION(player_health() > 0, 1)) {
                func_0013E9D8((s32) self, self->unk880, 1, 0);
                self->unk11A4 = 1;
                self->unk11B0 = (s128) D_004F5B00;
                player_freeze(1);
                sound_play(0x1813);
                sound_play(self->unk9CC);
                func_0017F720();
                effect_make_turned(D_004F5B10, temp_v0_2, (s128) 0, 3.0f);
                effect_make_turned(D_004F5B20, temp_v0_2, (s128) 0, 3.0f);
                M2C_FIELD(M2C_FIELD((s32) self, s32 *, 0xA20), s32 *, 0x14B4) = 0;
                self->unk734 = (s32) (self->unk734 + 1);
                return;
            }
        }
        break;
    case 2:
        if (func_0013EA48((s32) self) == 0) {
            self->unk734 = (s32) (self->unk734 + 1);
            return;
        }
        break;
    case 3:
        func_0013E9D8((s32) self, self->unk890, 1, 0);
        func_0017CA68((s32) self + 0x730, 7);
        break;
    }
}
