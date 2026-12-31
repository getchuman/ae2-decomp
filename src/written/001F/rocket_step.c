#include "common.h"
#include "m2c_macros.h"
#include "packed_copy.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "objects/rocket.h"
#include "version.h"
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
s128 func_001F7AD0(s32);
static inline s128 vec_axis_y2(void) {
    s128 v = pextuw_0b(vec_unit_w());

    return pcpyud(v, v);
}

s128 func_001B28A8(s128, s128);
s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 effect_make(s128, s128);
void effect_cont_set_place(s32, s128);
void func_001923C0(s32, s128);
void func_001B2B10(s128);

s32 rocket_step(s32 arg0, Rocket *self) {
    RocketConfig *config = self->config;
    s128 start = self->unk40.v;
    s128 at, hit;
    s128 d;
    s32 r;
    s32 id;
    s128 from;
    s32 n = --self->unk1C;

    at = start;
    if (n < 0) {
        if (vec_is_nonzero(config->eff_miss)) {
            effect_make(config->eff_miss, at);
            at = self->unk40.v;
        }
        id = sound_find(config->se_miss);
        if (id >= 0) {
            sound_play_at(id, at, 1.0f);
        }
        return 1;
    } else {
        s32 t = self->unk18;

        if (t != 0) {
            if (M2C_FIELD(t, s32 *, 0x3C) == 0) {
                self->unk18 = 0;
                t = 0;
            }
            if (t != 0) {
                s128 to = func_001F7AD0(t);
                s128 old = self->unk30.v;
                s128 step;
                s128 d;

                d = vec_sub(to, old);
                if (vec_x(vec_length(vec_mul(d, vec_axis_y2()))) > config->guide_close) {
                    to = vec_add(to, vec_only_y(config->guide_voffs));
                    d = old;
                    d = vec_sub(to, d);
                }
                step = vec_with_length(d, PER_FRAME(config->guide_vel));
                if (vec_x(vec_length(step)) > vec_x(vec_length(d))) {
                    self->unk30.v = to;
                } else {
                    self->unk30.v = vec_add(old, step);
                }
                at = self->unk40.v;
            }
        }
        {
            s128 out[2];
            s32 m;

            from = at;
            d = vec_with_length(vec_sub(self->unk30.v, from), PER_FRAME(config->acl));
            self->unk70.v = quat_normalize(
                quat_mul(
                    func_001B28A8(self->unk50.v,
                        vec_normalize(vec_add(vec_scale(self->unk50.v, self->unk60), d))),
                    self->unk70.v));
            m = (s32) self + 0x80;
            func_001B2B10(self->unk70.v);
            mat_store_rotation(m);
            self->unk50.v = mat_apply((void *) m, pextuw_0b(vec_unit_w()));
            self->unk40.v = vec_add(self->unk40.v, vec_scale(self->unk50.v, self->unk60));
            func_001923C0(self->unk204, vec_negate(self->unk50.v));
            r = map_hit_line(start, self->unk40.v, &out[0], &out[1], 7, self->unk10);
            if (r != 0) {
                if (r == 1) {
                    out[0] = start;
                    out[1] = vec_axis_y();
                }
                hit = out[0];
                if (vec_is_nonzero(config->eff_miss)) {
                    effect_make(config->eff_miss, hit);
                    hit = out[0];
                }
            } else {
                goto miss;
            }
        }
    }
    id = sound_find(config->se_miss);
    if (id >= 0) {
        sound_play_at(id, hit, 1.0f);
    }
    return 1;
miss:
    effect_cont_set_place(self->unk204, self->unk40.v);
    self->unk108 += 1.0f;
    if (self->unk108 >= (f32) self->unk200) {
        M2C_FIELD((s32) self, s32 *, 0x108) = 0;
    }
    return 0;
}
