#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
s128 sound_play(s32);
void player_set_push(s32, s128, f32);
void player_set_motion(s32, s32, s32, s32, f32);
s32 player_find_monkey(s32, s32, s128, f32, f32, f32, f32);
s32 player_getyou_start(s32, s32);
typedef struct { s32 motion; f32 speed, rate; s32 unk[7]; } Pose;
extern Pose D_004D54D0[];
static inline void start(s32 self, s32 motion, s32 b, s32 c, f32 speed) {
    M2C_FIELD(self, s32 *, 0x510) = -1;
    player_set_motion(self, motion, b, c, speed);
}

void player_net_catch(Player *self, s128 arg1, s32 arg2, s32 arg3) {
    s32 hit, pose;
    Pose *p;
    s128 v, w;
    f32 a, b, c;

    self->unkC0C = -1;
    switch (arg2) {
    case 7:
    case 9:
        if (arg3 >= 0) {
            sound_play(arg3);
        }
        return;
    }
    if (self->air == 0) {
        b = 10.0f;
        c = -5.9999996f;
        a = 25.0f;
    } else {
        b = 3.9999998f;
        c = -20.0f;
        a = 31.999999f;
    }
    hit = player_find_monkey((s32) self, 1, arg1, a, b, c, 0.0f);
    if (arg2 == 8) {
        self->pose = arg2;
        if (arg3 >= 0) {
            sound_play(arg3);
        }
    } else if ((u32) (arg2 - 1) < 6) {
        pose = hit != 0 ? hit : arg2;
        self->pose = pose;
        p = &D_004D54D0[pose];
        start((s32) self, p->motion, 1, 4, p->speed);
        self->frame = p->rate;
        v = self->speed.v;
        w = pextlw(0.0f, v);
        player_set_push((s32) self, vec_scale(self->unkBE0.v, float_clamp(vec_x(vec_length(pcpyld(pcpyud(v, v), w))) * 0.15f + 0.8f, 0.0f, 0.99999995f)), 0.9f);
        self->speed.f[0] *= 0.5f;
        self->speed.f[2] *= 0.5f;
        self->unk10C0 = 4;
        if (hit != 0) {
            player_getyou_start((s32) self, pose);
            if (arg3 >= 0) {
            sound_play(arg3);
        }
        } else if (arg3 >= 0) {
            sound_play(arg3);
        }
    }
    self->unkA68 = 0x270F;
}
