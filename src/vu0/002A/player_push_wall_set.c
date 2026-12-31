#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 player_push_wall_find(s32, s128);
void player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_hide_gadget(s32);
void player_set_stand(s32, s32);
extern u8 D_004D4220[];
extern f32 D_00535940;
extern s128 D_004D5310[];

#include "messages.h"
#include "float_minmax.h"
#include "player.h"
#include "game.h"

static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 answer = 0;
    s128 r;

    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
        script_end();
        answer = low_word(r);
    }
    return answer;
}

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 sound_play_at(s32, s128, f32);
s32 sound_find(s128);
s32 effect_make(s128, s128);

static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        effect_make(name, pos);
    }
}

static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = sound_find(name);

    if (id >= 0) {
        sound_play_at(id, pos, volume);
    }
}

#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_003E01C4[];

static inline void send_message_16(s32 who, s128 value) {
    script_begin();
    script_push(value);
    SCRIPT_RECEIVER(who)(who, 16, (s128) 0);
    script_end();
}

static inline f32 facing(s128 v, s128 n) {
    VecUnion d;

    d.v = vec_dot(n, v);
    return d.f[0];
}

f32 float_cos(f32);
s32 player_jump(s32, s32);
void camera_shake(f32, f32, f32, s32);
void player_foot_dust(s32, f32, f32, f32);
void player_slide_dust(s32, f32, f32, f32);

s32 player_push_wall_set(s32 start, s32 target) {
    s32 self = (s32) D_004D4220;
    s128 way;
    s128 back;

    if (start != 0) {
        if (M2C_FIELD(self, s32 *, 0x364) == 0x13 || M2C_FIELD(self, s32 *, 0x364) == 0x22 || (M2C_FIELD(self, s64 *, 0x370) & 0xFFFF000000LL) || M2C_FIELD(self, s32 *, 0x97C) != 0 || D_00535940 == 0.0f) {
            return 1;
        }
        way = player_push_wall_find(self, M2C_FIELD(self, s128 *, 0x8E0));
        if (vec_is_zero(way)) {
            return 1;
        }
        if (vec_x(vec_dot(D_004D5310[0], way)) > 0.0f) {
            return 1;
        }
        M2C_FIELD(self, s32 *, 0x7D0) = target;
        M2C_FIELD(self, s128 *, 0x7E0) = 0;
        M2C_FIELD(self, s128 *, 0x8F0) = 0;
        back = vec_scale(way, -1.0f);
        M2C_FIELD(self, s128 *, 0x7F0) = back;
        M2C_FIELD(self, s128 *, 0x8E0) = back;
        player_set_state(self, 0x13);
        player_start_motion(self, 0x71, 1.75f, 4);
        player_hide_gadget(1);
    } else {
        player_set_stand(self, 4);
    }
    return 0;
}

void player_push_wall_update(Player *self) {
    s128 dir;
    f32 size;
    f32 dot;

    if (D_00535940 > 0.0f) {
        self->direction.v = self->unk7F0.v;
        dir = player_push_wall_find((s32) self, self->unk7F0.v);
        if (vec_is_zero(dir)) {
            player_push_wall_set(0, 0);
            return;
        }
        size = 0.0f;
        if (self->frame >= 15.0f && self->frame < 60.0f) {
            size = float_abs(float_cos((self->frame - 15.0f) * 3.1415926f * 0.016666666f - 1.5707963f)) * 0.6f;
        }
        self->unk7E0.v = vec_scale(self->direction.v, size);
        if (size > 0.5f && D_003B20A0.frame % 20u == 0) {
            self->unk53A = 0;
            player_foot_dust((s32) self, 0.8f, 0.8f, 1.0f);
            player_slide_dust((s32) self, 0.8f, 0.8f, 0.8f);
            camera_shake(0.2f, 8.9f, 0.1f, 0x18);
        }
    } else {
        self->unk7E0.v = 0;
    }
    self->speed.f[0] = self->unk7E0.f[0];
    self->speed.f[2] = self->unk7E0.f[2];
    if (self->rope != 0) {
        send_message_16(self->rope, self->unk7E0.v);
    }
    self->lean.f[0] *= 0.6f;
    self->lean.f[2] *= 0.6f;
    dot = facing(self->direction.v, ((VecUnion *) D_004D5310)->v);
    if (D_00535940 == 0.0f || (D_00535940 > 0.0f && dot < 0.0f)) {
        player_push_wall_set(0, 0);
    } else if (D_003E01C4[0] & 0xA00) {
        self->motion = 0;
        player_jump((s32) self, 1);
    }
}
