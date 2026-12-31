#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/bs_specring.h"
#include "version.h"
void func_00139C28(s32, s32);
void func_0013AA58(s32, s128, f32, f32, s32);
void bs_common_step(s32);
void bs_set_place(s32, s128);
s32 func_0013E748(s32, s128);
void bs_specring_set_effect_size(s32, f32);
void bs_effect_stop(s32);
s128 ground_below(s128);
s128 sound_play(s32);
s32 object_work(s32, s32);
void object_remove(s32);
s128 direction_between(s128, s128);
f32 distance_flat(s128, s128);
s128 player_place(void);
s128 bs_place(s32);

s128 bs_specring_step(s32 arg0) {
    BsSpecring *self = (BsSpecring *) object_work(arg0, 0);
    s128 step;

    func_0013AA58(M2C_FIELD(self->unk73C, s32 *, 0), bs_place((s32) self), self->unk75C, self->unk75C / self->rad * self->width, 0);
    switch (M2C_FIELD((s32) self, u32 *, 0x734)) {
    case 0:
        sound_play(0x2580);
        self->unk734++;
        break;
    case 1: {
        s128 to = vec_with_y(player_place(), self->height);
        step = vec_scale(direction_between(bs_place((s32) self), to), PER_FRAME(self->speed));

        func_0013E748((s32) self, step);
        if (distance_flat(to, bs_place((s32) self)) < 5.0f) {
            self->unk734++;
        }
        break;
    }
    case 2: {
        step = vec_only_y(PER_FRAME(self->fallSpd));
        func_00139C28((s32) self + 0x2A0, 0);
        func_0013E748((s32) self, step);
        if (low_float(prot3w(bs_place((s32) self))) <= 5.0f) {
            bs_set_place((s32) self, ground_below(bs_place((s32) self)));
            func_0013E748((s32) self, vec_only_y(5.0f));
            self->unk738 = self->shrinkWait;
            self->unk734++;
        }
        break;
    }
    case 3:
        if (--self->unk738 <= 0) {
            sound_play(0x2581);
            self->unk734++;
        }
        break;
    case 4:
        self->unk75C -= PER_FRAME(self->shrinkSpd);
        if (self->unk75C <= 1.0f) {
            self->unk734++;
        }
        bs_specring_set_effect_size((s32) self, self->unk75C / self->rad * self->unk760);
        break;
    case 5:
        bs_effect_stop((s32) self);
        object_remove(arg0);
        break;
    }
    bs_common_step((s32) self);
    return 0;
}
