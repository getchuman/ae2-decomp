#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/bs_pink_elec.h"
void func_00139C28(s32, s32);
s32 func_0013A9D0(s32, s128, s128, f32);
s128 bs_place(s32);
s32 func_0013E748(s32, s128);
void bs_effect_stop(s32);
s32 bs_move_forward(s32, f32);
void boss_hit_player(s32, s128, s32, s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
void object_remove(s32);
void func_00281910(s32, s128, s128, s32, s32);
extern s128 D_004EFB90[];
extern s128 D_004EFBA0[];
extern s128 D_004EFBB0[];
static inline s128 vec_with_y_v(s128 v, f32 y) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    v = pcpyld(high, low);
    return v;
}

s128 bs_pink_elec_step(s32 arg0) {
    BsPinkElec *self = (BsPinkElec *) object_work(arg0, 0);
    s32 me = (s32) self;
    s128 from = vec_add(bs_place((s32) self), self->unk850.v);
    s128 to = vec_add(bs_place((s32) self), M2C_FIELD(me, s128 *, 0x860));

    if (func_0013A9D0(0, from, to, self->unk3CC) != 0) {
        boss_hit_player(arg0, vec_with_z((s128) 0, 1.0f), 0, 0);
        sound_play(self->unk82C);
    }
    if (low_float(pcpyud_a0(bs_place((s32) self))) >= 300.0f) {
        self->unk734 = 4;
    }
    switch (M2C_FIELD((s32) self, u32 *, 0x734)) {
    case 0:
        func_00139C28((s32) self + 0x2A0, 0);
        func_0013E748((s32) self, vec_with_y_v((s128) 0, PER_FRAME(-self->speed)));
        if (low_float(prot3w(bs_place((s32) self))) <= 74.0f) {
            self->unk734 = 3;
        }
        break;
    case 1:
        func_00139C28((s32) self + 0x2A0, 0);
        if (bs_move_forward((s32) self, self->speed) != 0) {
            self->unk734++;
        }
        break;
    case 2:
        func_0013E748((s32) self, vec_with_y((s128) 0, self->speed));
        if (low_float(prot3w(bs_place((s32) self))) > 95.0f) {
            self->unk734++;
        }
        break;
    case 3:
        func_00139C28((s32) self + 0x2A0, 0);
        bs_move_forward((s32) self, self->speed);
        break;
    case 4:
        bs_effect_stop((s32) self);
        object_remove(arg0);
        break;
    }
    from = vec_with_w(from, 1.0f);
    to = vec_with_w(to, 1.0f);
    func_00281910(self->unk3D0, D_004EFB90[0], from, 0, 1);
    func_00281910(self->unk3D0, D_004EFBA0[0], bs_place((s32) self), 0, 1);
    func_00281910(self->unk3D0, D_004EFBB0[0], to, 0, 1);
    return 0;
}
