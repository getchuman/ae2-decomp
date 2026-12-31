#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"
#include "angles.h"
#include "matrix_stack.h"
#include "messages.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 name;
    VecUnion place;
    u8 pad20[0x1C];
    s32 unk3C;
} Target;

typedef struct {
    u8 pad0[0x24];
    f32 hit_frame;
} Pose;

typedef struct {
    u8 pad0[0x510];
    s32 motion;
    u8 pad514[0x10];
    f32 frame;
    u8 pad528[0xC];
    f32 unk534;
    u8 pad538[0x32];
    s8 unk56A;
    u8 pad56B[0x335];
    VecUnion place;
    u8 pad8B0[0x30];
    VecUnion facing;
    VecUnion speed;
    VecUnion unk900;
    u8 pad910[0x138];
    s32 pose;
    s8 missed;
    s8 unkA4D;
    u8 padA4E[0x12];
    s32 unkA60;
    s32 unkA64;
    u8 padA68[0x4];
    f32 unkA6C;
    u8 padA70[0x4];
    s32 hit_count;
    u8 padA78[0x18];
    VecUnion hit_place;
    u8 padAA0[0x10];
    Target *hits[4];
    VecUnion unkAC0;
    u8 padAD0[0xD0];
    VecUnion unkBA0;
    VecUnion unkBB0;
    u8 padBC0[0x10];
    VecUnion unkBD0;
    VecUnion unkBE0;
    u8 padBF0[0x4D1];
    s8 unk10C1;
} Player;

/* The fast memory of the main processor. */
typedef struct {
    u8 pad0[0x210];
    VecUnion m[4];
} Pad;

#define PAD ((Pad *) 0x70003000)
#define PAD_MATRIX ((void *) 0x70003210)

extern Pose D_004D54D0[];
extern s128 D_0051F460[];
extern s128 D_0051F470[];
extern s128 D_0051F480[];

s32 sound_play(s32);
void func_001C9AF0(void *, s128, s128);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 player_set_state(Player *, s32);
void player_set_motion(Player *, s32, s32, s32, f32);
s32 player_getyou_name_start(Player *, s128);
void player_set_face(s32);

/* four rows of a matrix as arguments */
static inline void script_push_matrix(VecUnion *m) {
    if (m != 0) {
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
}

/* Message 9 with two numbers and a matrix. */
static inline void send_message_9(Target *who, s32 first, s32 second, VecUnion *m) {
    script_begin();
    script_push(script_int(first));
    script_push(script_int(second));
    script_push_matrix(m);
    SCRIPT_RECEIVER(who)(who, 9, (s128) 0);
    script_end();
}

/* random_below() of vu0.h in fewer statements.
 * matching device: the product and its upper half are one statement, which lets the compiler move other instructions
 * the way the game does. */
static inline s32 random_n(s32 n) {
    s32 r;

    __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
    __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tcfc2 %0,$vi20" : "=r"(r));
    r <<= 9;
    __asm__("multu %1,%2\n\tmfhi %0" : "=r"(r) : "r"(r), "r"(n));
    __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) &D_003B20A0)->seed));
    return r;
}

/* The blow at the things that player_find_monkey found: whether it still reaches them, and what happens when it lands. */
void player_getyou_step_net(Player *self) {
    VecUnion length;
    s32 i;

    for (i = 0; i < self->hit_count; i++) {
        Pose *pose = &D_004D54D0[self->pose];
        Target *target = self->hits[i];

        if (self->unkA64 == 0) {
            if (self->missed == 1) {
                if (self->unkA60 == 0x1E) {
                    s128 way = vec_with_y(vec_sub(target->place.v, self->place.v), 0.0f);
                    s128 flat = vec_normalize(way);
                    f32 from = angle_zx(-self->unkBE0.f[2], self->unkBE0.f[0]);
                    f32 turn = angle_wrap(angle_zx(-low_float(pcpyud_a0(flat)), low_float(flat)) - from);
                    f32 reach, rise;

                    length.v = vec_length(way);
                    reach = length.f[0];
                    rise = target->place.f[1] - self->place.f[1];
                    if (target->unk3C == 0) {
                        self->missed = 0;
                    } else if (D_003B20A0.stage >= 3 && (reach > 37.5f || rise > 10.0f || rise < -5.9999996f || turn < -1.1780971f || turn > 1.1780971f)) {
                        self->missed = 0;
                    } else {
                        send_message_9(target, 0, 0, (VecUnion *) matrix_top());
                        if (D_003B20A0.stage != 0x1E) {
                            sound_play(0x1143);
                        }
                        self->unkA4D = 0;
                        player_getyou_name_start(self, target->name);
                    }
                }
                if (self->unkA60 < 0x1E && self->unkA6C - EUROPE(1.0f, 1.5f) <= self->frame) {
                    self->unkA64 = 0x46;
                    self->frame = self->unkA6C;
                    self->hit_place.v = self->unkBB0.v;
                    self->unkA60 = 0;
                    self->unk534 = 0.0f;
                }
            } else if (self->frame >= pose->hit_frame) {
                self->unkA4D = 1;
                player_set_state(self, 0x16);
                if (self->pose == 1) {
                    f32 depth = -2.9999998f;

                    player_set_motion(self, 0x94, 1, 6, 0.8f);
                    camera_shake(0.5f, 15.0f, 0.0f, 0x14);
                    {
                        s128 lift = 0;

                        lift = vec_with_y(lift, depth);
                        lift = vec_add(self->unkBB0.v, lift);
                        effect_make_turned(D_0051F460[0], lift, 0, 0.7f);
                    }
                    effect_make_turned(D_0051F470[0], self->unkBB0.v, 0, 1.2f);
                    effect_make_turned(D_0051F480[0], self->unkBB0.v, 0, 1.4f);
                    self->unk10C1 = random_n(8) + 12;
                } else if (self->pose >= 2 && self->pose <= 6) {
                    s32 next;

                    player_set_face(5);
                    next = random_n(10) + 12;
                    self->unk56A = 1;
                    self->unk10C1 = next;
                }
            }
        }
        if (self->unkA64 >= 0x3E && self->missed == 1) {
            s128 up = self->unkAC0.v;
            s128 at = vec_add_xyz(vec_add_xyz(vec_scale_xyz(self->unkBA0.v, 0.3f), vec_scale_xyz(self->unkBB0.v, 0.7f)), self->unkBD0.v);
            s32 kind;

            mat_identity(PAD_MATRIX);
            if (self->pose == 1) {
                PAD->m[3].v = vec_add_xyz(at, vec_scale(self->facing.v, -1.9999999f));
                PAD->m[3].f[1] = PAD->m[3].f[1] + random_unit() * -0.99999995f + -3.4999998f;
                kind = random_unit() >= 0.5f ? 1 : 0;
            } else {
                f32 ahead, down;

                if (random_unit() < 0.5f) {
                    down = -2.9999998f;
                    ahead = 0.0f;
                    kind = 3;
                } else {
                    kind = 2;
                    down = -0.99999995f;
                    ahead = 0.0f;
                    up = vec_scale_xyz(up, -1.0f);
                }
                func_001C9AF0(PAD_MATRIX, up, vec_axis_y());
                PAD->m[3].v = vec_add_xyz(at, vec_with_length(self->unkBD0.v, ahead));
                PAD->m[3].f[1] += down;
            }
            PAD->m[3].v = vec_add_xyz(PAD->m[3].v, self->speed.v);
            PAD->m[3].v = vec_add_xyz(PAD->m[3].v, self->unk900.v);
            if (PAD->m[3].f[1] < self->place.f[1]) {
                PAD->m[3].f[1] = self->place.f[1];
            }
            self->hit_place.v = PAD->m[3].v;
            send_message_9(target, 1, kind, PAD_MATRIX);
        }
    }
}
