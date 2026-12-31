#include "common.h"
#include "vu0.h"
#include "script_stack.h"
#include "float_minmax.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x480];
    u8 before[0x12]; /* 1 for each kind of thing that the player touches, see player_find_areas */
} Touch; /* 0xC of the player; that it is a structure of its own is an inference from the way the game adds the address up */

typedef struct {
    u8 pad000[0xC];
    Touch touch;
    u8 pad49E[2];
    u8 pad4A0[0x200];
    VecUnion left_foot;
    VecUnion hand[2];
    u8 pad6D0[0x32];
    s8 unk702;
    u8 pad703[0xFD];
    VecUnion unk800;
    VecUnion unk810;
    s32 unk820;
    u8 pad824[0x4C];
    VecUnion hit_offset;
    f32 hit_radius;
    u8 pad884[0x1C];
    VecUnion position;
    u8 pad8B0[0x30];
    VecUnion direction;
    u8 pad8F0[0x8C];
    s32 air;
    u8 pad980[7];
    s8 unk987;
    s8 unk988;
    u8 pad989[0x247];
    VecUnion unkBD0;
} Player;

/* Both lie inside of touch. The state is read through a plain pointer: as a member it would be kept over the stores of vectors. */
#define PLAYER_STATE(self) (*(s32 *) ((s32) (self) + 0x364))
#define PLAYER_UNK20(self) (((VecUnion *) (self))[2].v)

typedef struct {
    u8 pad00[0x10];
    VecUnion position;
    u8 pad20[0x1C];
    s32 unk3C;
    s32 kind;
    u8 pad44[8];
    f32 height;
} Object;

s32 sound_play(s32);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void player_send_touch(s32, s128, s32, f32);
void player_find_areas(Player *);
s32 player_getyou_step(s32);
void player_hit_stop(s32, s32);

extern VecUnion D_0051EF40[];

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

static inline s32 no_id(s64 id) {
    return id == 0;
}

/* Message 8 with six arguments; the answer is 0 if the object has no function at 0x3C. */
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 result;

    if (((Object *) who)->unk3C == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    result = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(result);
}

static inline void touch_kind(Touch *touch, s32 kind) {
    if ((u32) (kind - 1) < 14) {
        touch->before[kind - 1] = 1;
    }
}

/* What the player touches with the feet, the body and the hands, and what a blow hits. */
void player_message6(Player *self) {
    s64 hits[32];
    s32 n;
    s32 i;

    player_find_areas(self);
    if (PLAYER_STATE(self) == 0x2E || (D_003B20A0.pause & 0x20)) {
        return;
    }
    if (!(D_003B20A0.unkD0 & 1) && PLAYER_STATE(self) != 0x27) {
        VecUnion body;
        VecUnion foot;
        VecUnion middle;
        VecUnion point;
        VecUnion normal;
        f32 scale = 1.0f;

        self->unk810.v = body.v = vec_add(self->position.v, vec_only_y(1.4999999f));
        self->unk820 = 1;
        player_send_touch((s32) self, body.v, 0x13, 1.9999999f);
        foot.v = self->left_foot.v;
        if (PLAYER_STATE(self) == 0xD) {
            scale = 0.8f;
        }
        if (self->unk987 && self->unk988) {
            self->unk988 = 0;
            foot.f[1] += 2.9999998f;
        }
        if (PLAYER_STATE(self) == 0x13) {
            foot.v = vec_add_xyz(foot.v, vec_scale(self->direction.v, 4.9999996f));
        }
        self->unk800.v = foot.v;
        self->unk820 = 0;
        player_send_touch((s32) self, foot.v, 0x12, scale * 5.4999996f);
        middle.v = vec_scale_xyz(vec_add_xyz(self->hand[1].v, self->hand[0].v), 0.5f);
        if (map_hit_line(vec_add(middle.v, vec_set(0.0f, 1.9999999f, 0.0f, 0.0f)), vec_add(middle.v, vec_set(0.0f, -8.1249991f, 0.0f, 0.0f)), (s32) &point, (s32) &normal, 7, 0) == 2) {
            if (self->air == 0) {
                middle.v = point.v;
                middle.f[1] += 2.3999997f;
            }
            n = map_find_hulls(point.v, 0.1f, 1, hits, 32);
            for (i = 0; i < n; i++) {
                Touch *touch = &self->touch;
                s64 id = hits[i];

                if (!no_id(id) && (s32) id != 0) {
                    touch_kind(touch, (s32) float_clamp((f32) ((Object *) (s32) id)->kind, 0.0f, 14.0f));
                }
            }
        }
        self->unk820 = 1;
        self->unk810.v = middle.v;
        player_send_touch((s32) self, middle.v, 0x11, 3.9999998f);
    }
    if (self->hit_radius != 0.0f) {
        s128 center = vec_add(self->position.v, self->hit_offset.v);

        n = map_find_hulls(center, self->hit_radius, 0x20, hits, 32);
        for (i = 0; i < n; i++) {
            s64 id = hits[i];

            if (same_id(id, (u32) self)) {
                continue;
            }
            if (ask_message_8((s32) id, (s32) (id >> 32), (s32) self, 1, 0, center, PLAYER_UNK20(self)) & 2) {
                Object *object = (Object *) (s32) hits[i];

                effect_make_turned(D_0051EF40[0].v, vec_scale_xyz(vec_add_xyz(center, vec_add_xyz(object->position.v, vec_set(0.0f, object->height * 0.5f, 0.0f, 0.0f))), 0.5f), vec_normalize(vec_scale_xyz(self->unkBD0.v, -1.0f)), 1.5f);
                sound_play(0x801);
                camera_shake(0.2f, 15.0f, 0.0f, 0xF);
                player_hit_stop(0, random_below(3) + 4);
            }
        }
    }
    if (PLAYER_STATE(self) == 0x30) {
        player_getyou_step((s32) self);
    }
    self->unk702 = 0;
}
