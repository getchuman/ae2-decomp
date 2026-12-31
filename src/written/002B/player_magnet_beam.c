#include "common.h"
#include "vu0.h"
#include "script_stack.h"
#include "float_minmax.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x364];
    s32 state;
    u8 pad368[0x1A8];
    s32 anim;
    u8 pad514[0x3CC];
    VecUnion direction;
    u8 pad8F0[0x2C0];
    VecUnion mouth;
    u8 padBC0[0x340];
    f32 reach;
    s32 unkF04;
    s32 unkF08;
    s32 unkF0C;
    u8 padF10[0x20];
    VecUnion end;
    VecUnion unkF40;
    u8 padF50[0x13C];
    s32 sound;
} Player;

/* An object that a search found: the object in the lower half, a part of it in the upper one */
#define FOUND_OBJECT(hit) ((s32) (hit))
#define FOUND_PART(hit) ((s32) ((hit) >> 32))

s32 sound_play(s32);
void sound_stop(s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
void player_vibrate(s32, u32);
void player_stop_vibration(s32, s32);
s32 player_is_vibrating(s32, s32);

static inline s128 script_float(f32 value) {
    return ppacw_0b(ppacw_0b(value));
}

/* Message 18 with four arguments; the answer is used. */
static inline s32 ask_message_18(s64 hit, s128 way, s128 from, f32 reach) {
    s32 who = FOUND_OBJECT(hit);
    s32 part = FOUND_PART(hit);
    s128 answer;

    script_begin();
    script_push(script_int(part));
    script_push(from);
    script_push(way);
    script_push(script_float(reach));
    answer = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 18, (s128) 0);
    script_end();
    return low_word(answer);
}

/* Looks along a beam from the player for an object that takes message 18, in up to four pieces that get wider. */
void player_magnet_beam(Player *self) {
    s64 hits[32];
    s32 i;
    s128 end;
    s32 found = 0;
    s32 count = 4;
    u64 me = (u32) self;
    s32 k;
    s128 start;

    if (self->state == 0x24) {
        self->reach = 0.3f;
    } else if (self->anim == 0xB3 || self->reach == 0.0f) {
        count = 0;
    }
    start = self->mouth.v;
    if (count > 0) { /* matching device: the game tests the count twice */
        for (i = 0; i < count; i++) {
            f32 lift = self->unkF08 > 0 && self->unkF0C == 0 ? 1.9999999f : 0.0f;
            f32 length;
            f32 radius;
            s32 n;

            if (self->state == 0x23) { /* matching device: two equal branches, because the game compares the two states one by one */
                lift += 7.9999996f;
            } else if (self->state == 0x24) {
                lift += 7.9999996f;
            }
            length = 55.0f / count * self->reach + lift;
            radius = 7.9999996f / (count - 1) * i * self->reach + 4.9999996f;
            end = vec_add_xyz(start, vec_scale(self->direction.v, length));
            n = func_001D3608(start, end, radius, 0x30, hits, 32);
            for (k = 0; k < n; k++) {
                s64 hit = hits[k];
                s128 theirs;
                s32 answer;

                if (FOUND_OBJECT(hit) == (s32) me) {
                    continue;
                }
                theirs = ((VecUnion *) FOUND_OBJECT(hit))[1].v;
                answer = ask_message_18(hit, self->unkF40.v, self->mouth.v, self->reach);
                if (answer & 3) {
                    f32 low = 0.0f; /* matching device: as variables the two limits are loaded next to each other before the loop */
                    f32 high = 1.0f;

                    self->reach = float_clamp(vec_x(vec_length(vec_sub_xyz(theirs, self->mouth.v))) * 0.018181818f, low, high);
                    if (answer & 2) {
                        VecUnion middle;

                        middle.v = vec_scale_xyz(vec_add_xyz(theirs, start), 0.5f);
                        middle.f[1] += 2.9999998f;
                        if (self->unkF0C <= 0) {
                            if (self->unkF08 >= 3) {
                                self->end.v = vec_add_xyz(vec_scale_xyz(self->end.v, 0.9f), vec_scale_xyz(middle.v, 0.1f));
                                if (vec_is_zero(self->unkF40.v)) {
                                    self->unkF40.v = vec_scale(self->direction.v, -1.0f);
                                }
                            } else {
                                self->end.v = vec_add_xyz(vec_scale_xyz(self->end.v, 0.9f), vec_scale_xyz(middle.v, 0.1f));
                            }
                        }
                    }
                    found = 1;
                    break;
                }
            }
            if (found) {
                break;
            }
            start = end;
        }
    }
    if (self->state == 0x22) {
        found = 1;
    }
    if (found) {
        if (self->unkF04 < 0x78) {
            self->unkF04++;
        }
        self->unkF08++;
        if (self->state != 0x22 && self->state != 0x24 && player_is_vibrating((s32) self, 9) == 0) {
            player_vibrate((s32) self, 9);
        }
        if (self->sound < 0) {
            self->sound = sound_play(0x8B1);
        }
    } else {
        sound_stop(self->sound);
        self->sound = -1;
        self->unkF04--;
        if (self->unkF04 < 2) {
            self->unkF04 = 0;
        }
        if (self->unkF08 == 0 && self->unkF0C == 0) {
            self->end.v = vec_add_xyz(self->mouth.v, vec_scale(self->direction.v, 55.0f));
        }
        self->unkF08 = 0;
        player_stop_vibration((s32) self, 9);
    }
}
