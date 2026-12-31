#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "angles.h"
#include "script_stack.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 name;
    VecUnion place;
} Target;

typedef struct {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
} Kind;

typedef struct {
    u8 pad0[0x364];
    s32 state;
    u8 pad368[0xF0];
    f32 range;
    f32 unk45C;
    u8 pad460[0x378];
    Target *aim;
    u8 pad7DC[0x48];
    f32 aim_turn;
    u8 pad828[0x78];
    VecUnion place;
    u8 pad8B0[0x30];
    VecUnion facing;
    u8 pad8F0[0x8C];
    s32 unk97C;
    u8 pad980[0xCC];
    s8 missed;
    u8 padA4D[0x1B];
    s32 unkA68;
    u8 padA6C[0x4];
    s32 near_count;
    s32 hit_count;
    u8 padA78[0x18];
    s128 hit_place;
    Target *near[4];
    Target *hits[4];
    u8 padAC0[0x338];
    s32 unkDF8;
    u8 padDFC[0x1A8];
    Target *unkFA4;
    s32 unkFA8;
    u8 padFAC[0x116];
    s8 unk10C2;
} Player;

extern VecUnion D_003DD3C0[];

Kind *monkey_settings_find(void *, s128);
void mat_turn_y(void *, f32);
s32 func_001DA978(s32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s32 monkey_profiles(void);
s32 pipocchi_is_present(void);
s32 pipocchi_warn(s32);

/* The angle of a direction on the ground. */
static inline f32 angle_of(s128 way) {
    f32 x = low_float(way);
    f32 z = -low_float(pcpyud_a0(way));

    return angle_zx(z, x);
}

/* The direction turned around the y axis. */
static inline s128 turned_by(s128 way, f32 angle) {
    VecUnion unused[1]; /* matching device: only its place on the stack is there in the game */
    VecUnion m[4];

    mat_turn_y(m, angle);
    return mat_apply(m, way);
}

/* mat_apply of vu0.h in two steps. matching device: as one function the compiler takes the address of the matrix out of the loop. */
static inline void load_matrix(void *m) {
    __asm__ volatile("lqc2 $vf5,%0\n\tlqc2 $vf6,%1\n\tlqc2 $vf7,%2\n\tlqc2 $vf8,%3" : : "m"(((s128 *) m)[0]), "m"(((s128 *) m)[1]),
                     "m"(((s128 *) m)[2]), "m"(((s128 *) m)[3]));
}

static inline s128 apply_matrix(s128 v) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\tvmadday.xyzw ACC,$vf6,$vf1y\n\tvmaddaz.xyzw ACC,$vf7,$vf1z\n\tvmaddw.xyzw $vf1,$vf8,$vf1w");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

/* The vector v with w as the fourth number. matching device: with an inline function (vec_with_w) the number does not go through a
   float register. */
#define with_last(v, w) ({ s128 r_; __asm__("pcpyld %0,%2,%1" : "=r"(r_) : "r"(v), "r"(prot3w(ppacw(w, v)))); r_; })

/* Message 10: a blow of a kind, with its direction and its force. */
static inline s32 send_message_10(Target *who, s32 kind, s128 way, s32 force, f32 share) {
    s32 answer;

    script_begin();
    script_push(script_int(kind));
    script_push(way);
    script_push(script_int(force));
    script_push(ppacw_0b(ppacw_0b(share)));
    answer = low_word(((s128 (*)()) SCRIPT_RECEIVER(who))(who, 10, (s128) 0));
    script_end();
    return answer;
}

/* Looks through the things around the player: with mode 0 for the one to aim at, with mode 1 for the one that a blow hits. */
s32 player_find_monkey(Player *self, s32 mode, s128 facing, f32 reach, f32 high, f32 low) {
    s32 list[0x18];
    VecUnion length, seen;
    s128 place = self->place.v;
    s32 count, i;
    f32 best = 999990.0f;
    Target *found = 0;
    s32 visible = 0;

    if (self->unkDF8) {
        return 0;
    }
    if (self->state == 0x30 && self->hit_count > 0) {
        self->near_count = 1;
        self->aim = self->hits[0];
        return 0;
    }
    count = func_001DAD70((s32) list, 0x18, 0, 8, 0);
    for (i = 0; i < count; i++) {
        Target *target = (Target *) func_001DA978(list[i]);
        s128 at = target->place.v;
        f32 rise = low_float(prot3w(at)) - low_float(prot3w(place));
        s128 way = vec_normalize(vec_with_y(vec_sub(at, place), 0.0f));
        f32 from = angle_of(facing);
        f32 to = angle_of(way);
        f32 turn = angle_wrap(to - from);
        f32 distance;

        length.v = vec_length(vec_sub(at, place));
        distance = length.f[0];
        switch (mode) {
        case 0: {
            f32 range = self->range;

            if (pipocchi_is_present() && distance < 500.0f) {
                load_matrix(D_003DD3C0);
                seen.v = apply_matrix(at);
                if (seen.f[0] < -seen.f[3] * 1.3f || seen.f[0] > seen.f[3] * 1.3f || seen.f[1] < -seen.f[3] || seen.f[1] > seen.f[3]) {
                    if (distance < range && distance < best) {
                        best = distance;
                        found = target;
                    }
                } else {
                    visible = 1;
                }
            }
            if (rise > high || rise < low || distance > reach) {
                break;
            }
            if (turn >= -1.2217303f && turn <= 1.2217303f) {
                self->aim = target;
                self->aim_turn = turn;
            }
            break;
        }
        case 1:
            if (self->state == 0x30) {
                return 0;
            }
            if (self->unkA68 < 2) {
                return 0;
            }
            if (rise > high || rise < low || distance > reach) {
                break;
            }
            self->near[self->near_count++] = target;
            if (distance < 3.9999998f || (turn >= -0.78539801f && turn <= 0.78539801f)) {
                s32 kind, side, answer;
                s32 b = 3, a = 3;
                Kind *info;
                f32 share, diff, speed;
                s128 push;

                self->hit_count = 0;
                self->hits[self->hit_count++] = target;
                info = monkey_settings_find((void *) monkey_profiles(), target->name);
                if (info) {
                    b = info->unk48;
                    a = info->unk44;
                }
                diff = angle_wrap(to - angle_zx(-self->facing.f[2], self->facing.f[0]));
                if (float_abs(diff) < 0.5235987f || float_abs(diff) > 2.4434605f) {
                    side = 1;
                } else {
                    side = diff < 0.0f ? 4 : 6;
                    if (rise > 4.9999996f) {
                        side--;
                    }
                }
                distance = float_abs(turn);
                share = 1.0f - float_abs(turn) * 1.2732398f;
                share = float_max(share, 0.0f);
                push = vec_normalize(vec_with_y(vec_sub(target->place.v, self->place.v), 0.0f));
                if (distance < 0.1745329f) {
                    kind = 2;
                } else if ((side == 2 || side == 3 || side == 5) && distance < 0.3490658f) {
                    kind = 4;
                } else {
                    f32 least = 0.5235987f, most = 2.0943947f; /* 30 and 120 degrees */
                    f32 angle = random_unit() * least + distance * 1.2732398f * 1.9198618f + least;

                    angle = float_min(float_max(angle, 0.0f), most);
                    if (turn < 0.0f) {
                        push = turned_by(push, angle);
                    } else {
                        push = turned_by(push, -angle);
                    }
                    kind = distance < 0.3665191f && b >= 3 ? 3 : 1;
                    if (kind == 3) {
                        if (b >= 4 && random_unit() < 0.5f) {
                            kind = 6;
                        }
                        if (a >= 4 && random_unit() < 0.5f) {
                            kind = 5;
                        }
                    }
                }
                speed = side == 1 ? 20.0f : 26.0f;
                if (self->unk97C) {
                    if (kind == 3 || kind == 6 || kind == 5) {
                        kind = 1;
                    }
                    speed = 6.0f;
                }
                answer = -1;
                if (self->unk97C == 0 || share > 0.5f) {
                    answer = send_message_10(target, kind, push, speed, share);
                }
                self->missed = answer == -1;
                if (b == 0) {
                    self->missed = 1;
                }
                if (self->missed) {
                    self->hit_place = with_last(target->place.v, 1.0f);
                    self->unk10C2 = 0;
                } else {
                    self->unk10C2 = speed * 1.4f;
                }
                return side;
            }
            break;
        }
    }
    if (mode == 1) {
        return 0;
    }
    if (found == 0 || visible) {
        self->unkFA8 = 0;
    } else if (self->unkFA4 != found) {
        self->unkFA8 = int_min(self->unkFA8 + 1, FRAMES(999));
        if (self->unkFA8 > self->unk45C) {
            pipocchi_warn((s32) found);
            self->unkFA4 = found;
        }
    }
    return 0;
}
