#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"

/* Pack one float into a script value with the upper three words zeroed. */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}
static inline s128 ask_message_15(s32 who, f32 a, f32 b) {
    s128 r;

    script_begin();
    script_push(script_float(a));
    script_push(script_float(b));
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 15, (s128) 0);
    script_end();
    return r;
}
extern f32 D_00535940;
extern s32 D_003E01C4[];
extern VecUnion D_004D5310[];
s32 player_hanger_set(s32, s32, f32, f32, f32, f32);
void mat_face(void *, s128);

f32 float_cos(f32);
void player_set_way(s32, s128, f32);
void player_start_motion(s32, s32, f32, s32);

void player_hanger_update(Player *self) {
    VecUnion m[4], v, dot;
    s128 dir, to, rotated;
    f32 time;
    f32 dy, f, x, z;
    f32 threshold, dx;
    s32 k, step, kind;

    if (self->rope == 0) {
        player_hanger_set(0, 0, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    send_message_14(self->rope, 0, m);
    mat_copy((void *) ((s32) self + 0x790), m);
    self->position.v = m[3].v;
    dir = vec_normalize(ask_message_15(self->rope, self->along, self->unk9F8));
    if (D_00535940 > 0.0f) {
        if (self->motion != 0x70) {
            k = 30;
            if (self->motion == 0x6E) {
                k = 0;
            }
            player_start_motion((s32) self, 0x70, 0.5f, 4);
            self->frame = k;
        }
        mat_face((void *) 0x70003210, dir);
        mat_inverse((void *) 0x70003210, (void *) 0x70003210);
        rotated = mat_apply((void *) 0x70003210, D_004D5310[0].v);
        time = self->frame;
        v.v = rotated;
        threshold = 30.0f;
        step = 30;
        if (!(time >= threshold)) {
            step = 0;
        }
        if (step >= 0) {
            f = float_clamp(float_cos((time - (f32) step) * 0.033333332f * 3.1415926f - 1.5707963f), 0.2f, 1.0f);
            dx = self->unk9F0;
            dx *= (z = v.f[2]);
            dx *= f;
            dy = self->unk9FC * -(x = v.f[0]) * f;
            self->along = float_clamp(self->along + dx, 0.0f, 1.0f);
            self->unk9F8 = float_clamp(self->unk9F8 + dy, 0.0f, 1.0f);
        } else {
            z = v.f[2];
            x = v.f[0];
        }
        self->rate = float_abs(x) * 1.05f + float_abs(z) * 1.05f + 0.5f;
        to = dir;
        dot.v = vec_dot(D_004D5310[0].v, to);
        if (dot.f[0] > 0.7f || dot.f[0] < -0.7f) {
            if (dot.f[0] < 0.0f) {
                to = vec_scale(dir, -1.0f);
            }
            player_set_way((s32) self, to, 0.1745329f);
        }
    } else if (self->motion == 0x70) {
        kind = 0x6E;
        if (self->frame < 30.0f) {
            kind = 0x6F;
        }
        player_start_motion((s32) self, kind, 0.5f, 8);
    }
    self->jump_speed.v = 0;
    self->speed.v = 0;
    if (D_003E01C4[0] & 0xA00) {
        player_hanger_set(0, 0, 0.0f, 0.0f, 0.0f, 0.0f);
    }
}
