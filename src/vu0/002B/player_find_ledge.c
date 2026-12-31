#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x000 */ u8 pad0[0x48];
    /* 0x048 */ f32 radius;
    /* 0x04C */ u8 pad4C[0x318];
    /* 0x364 */ s32 state;
    /* 0x368 */ u8 pad368[0xC];
    /* 0x374 */ s8 unk374;
    /* 0x375 */ u8 pad375[0x127];
    /* 0x49C */ u8 unk49C;
    /* 0x49D */ u8 unk49D;
    /* 0x49E */ u8 pad49E[0x72];
    /* 0x510 */ s32 motion;
    /* 0x514 */ u8 pad514[0x18C];
    /* 0x6A0 */ s128 unk6A0;
    /* 0x6B0 */ u8 pad6B0[0x1F0];
    /* 0x8A0 */ VecUnion position;
    /* 0x8B0 */ u8 pad8B0[0x30];
    /* 0x8E0 */ VecUnion facing;
    /* 0x8F0 */ VecUnion speed;
    /* 0x900 */ u8 pad900[0x7C];
    /* 0x97C */ s32 unk97C;
    /* 0x980 */ s32 unk980;
    /* 0x984 */ u8 pad984[0x1C];
    /* 0x9A0 */ VecUnion unk9A0;
    /* 0x9B0 */ u8 pad9B0[0x10];
    /* 0x9C0 */ s128 unk9C0;
    /* 0x9D0 */ u8 pad9D0[0x8];
    /* 0x9D8 */ s8 unk9D8;
    /* 0x9D9 */ s8 unk9D9;
    /* 0x9DA */ s8 unk9DA;
    /* 0x9DB */ s8 unk9DB;
    /* 0x9DC */ u8 pad9DC[0x5D0];
    /* 0xFAC */ s32 unkFAC;
    /* 0xFB0 */ s32 unkFB0;
    /* 0xFB4 */ u8 padFB4[0xC];
    /* 0xFC0 */ VecUnion unkFC0;
    /* 0xFD0 */ VecUnion unkFD0;
} Actor;

extern VecUnion D_004D4120[];
extern VecUnion D_004D5330;
/* For each of the two heights at which a ledge is looked for. */
extern f32 D_00535978[2]; /* how much farther than the radius */
extern f32 D_00535980[2]; /* the upper end of the line */
extern f32 D_00535988[2]; /* the lower end of the line */
extern f32 D_00535990[2];

s128 sound_play(s32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, u64);
void camera_look_around(s32, Actor *);
s32 camera_is_free(void);
void camera_shake(f32, f32, f32, s32);
s32 pipocchi_is_present(void);
void pipocchi_ledge_start(void);
s32 player_set_state(Actor *, s32);
void player_start_motion(Actor *, s32, f32, s32);


/* Matching device: the upper half is copied in the register of v. */
static inline s128 vec_set_y(s128 v, f32 y) {
    s128 low;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%0,%0" : "+r"(v));
    return pcpyld(v, low);
}

/* Looks for a ledge in front of the actor and takes hold of it or climbs it. */
void player_find_ledge(Actor *self) {
    VecUnion at;
    VecUnion upper;
    VecUnion lower;
    VecUnion step;
    VecUnion from;
    VecUnion to;
    VecUnion point;
    VecUnion normal;
    s32 found = 0;
    s32 climbs = self->state == 0x11 || self->state == 0x12;
    s128 place;
    /* Matching device: one variable for the two heights. */
    f32 height;
    s32 last;
    s32 i;

    self->unk9D9 = 0;
    self->unk9DA = 0;
    if (self->motion == 0xC3) {
        return;
    }
    if (self->state == 0xE && (self->unk9D8 == 0 || D_004D5330.f[2] >= -0.9f)) {
        return;
    }
    if (self->unk374 != 0) {
        return;
    }
    last = 1;
    if (self->state == 0x10 || self->state == 0xE) {
        last = 0;
    } else if (self->state != 0xD) {
        if ((u32) self->unk97C < 2 || self->unk9A0.f[1] > 0.0f || climbs || self->state == 0xA) {
            return;
        }
    }
    place = self->position.v;
    at.v = place;
    if (self->state == 0xD || self->state == 0x10) {
        s128 base;
        f32 half;

        at.v = vec_add(place, vec_scale(self->facing.v, -self->radius * 1.6f));
        half = -self->radius * 0.5f;
        base = self->unk6A0;
        height = -15.437498f;
        at.f[1] += height;
        if (map_hit_line(vec_add(base, vec_scale(self->facing.v, half)), vec_add(base, vec_scale(self->facing.v, -self->radius)), &point.v, &normal.v, 7, (u32) self) != 0) {
            self->unk9DA = 1;
            return;
        }
    }
    if (!(pipocchi_is_present() && !vec_is_nonzero(self->unk9C0) && self->state != 0x19 && self->state != 0x1A && self->state != 0xD && self->unk980 == 3 && (self->speed.f[0] != 0.0f || self->speed.f[2] != 0.0f))) {
        last = 0;
    }
    for (i = last; i >= 0; i--) {
        f32 reach;

        upper.v = lower.v = at.v;
        upper.f[1] += D_00535980[i];
        lower.f[1] += D_00535988[i];
        reach = self->radius + D_00535978[i];
        if (self->state == 0xE) {
            reach *= 0.5f;
        }
        step.v = vec_scale(self->facing.v, reach);
        from.v = vec_add_xyz(upper.v, step.v);
        to.v = vec_add_xyz(lower.v, step.v);
        if (map_hit_line(from.v, to.v, &point.v, &normal.v, 7, (u32) self) == 2 && from.f[1] - point.f[1] < 4.0624996f && vec_x(vec_dot(normal.v, vec_axis_y())) > 0.707107f) {
            VecUnion edge;
            VecUnion sidePoint;
            VecUnion sideNormal;
            VecUnion topPoint;
            VecUnion topNormal;
            VecUnion ledge;
            VecUnion wallPoint;
            VecUnion wallNormal;
            s128 side;
            s128 ahead;
            s32 across;
            s32 along;

            edge.v = point.v;
            height = edge.f[1] + 2.9999998f;
            edge.f[1] = height;
            side = vec_set(-self->facing.f[2] * self->radius, 0.0f, self->facing.f[0] * self->radius, 0.0f);
            ahead = vec_scale(self->facing.v, self->radius);
            across = map_hit_line(vec_sub(edge.v, side), vec_add(edge.v, side), &sidePoint.v, &sideNormal.v, 7, (u32) self);
            along = map_hit_line(vec_sub(edge.v, ahead), vec_add(edge.v, ahead), &sidePoint.v, &sideNormal.v, 7, (u32) self);
            if (i == 1) {
                s128 lift = vec_set_y((s128) 0, 0.3f);

                if (map_hit_line(vec_add(vec_with_y(at.v, point.f[1]), lift), vec_add(point.v, lift), &topPoint.v, &topNormal.v, 7, (u32) self) != 0) {
                    along = 1;
                    across = 1;
                }
            }
            if ((across == 0 && along == 0) || self->state == 0xE) {
                ledge.v = point.v;
                if (map_hit_line(vec_add(at.v, D_004D4120[0].v), vec_add(at.v, vec_set(0.0f, D_004D4120[0].f[1] - D_00535990[i], 0.0f, 0.0f)), &sidePoint.v, &sideNormal.v, 7, (u32) self) == 0 || self->state == 0x10 || self->state == 0xE) {
                    if (self->unk49C == 0 && self->unk49D == 0) {
                        if (camera_is_free()) {
                            camera_look_around(0, self);
                        }
                        if (self->state == 0xD) {
                            found = 1;
                            break;
                        }
                        if (i == 0) {
                            s128 end = vec_add(ledge.v, vec_set(0.0f, -0.3f, 0.0f, 0.0f));

                            if (map_hit_line(vec_sub_xyz(vec_with_y(at.v, low_float(prot3w(end))), vec_scale(self->facing.v, self->radius * 0.5f)), end, &wallPoint.v, &wallNormal.v, 7, (u32) self) == 2) {
                                self->facing.v = vec_normalize(vec_scale(vec_with_y(wallNormal.v, 0.0f), -1.0f));
                                self->position.v = vec_add_xyz(wallPoint.v, vec_scale(self->facing.v, self->radius * 0.7f));
                                found = 1;
                                self->position.f[1] += 0.3f;
                                self->unk9DB = self->state == 0xE;
                                player_set_state(self, 0xD);
                            }
                        } else {
                            self->position.f[1] = point.f[1];
                            self->speed.v = (s128) 0;
                            self->unk9A0.v = (s128) 0;
                            player_start_motion(self, 0xC2, 1.3f, 9);
                            player_set_state(self, 0x10);
                            self->unkFC0.v = self->position.v;
                            self->unkFD0.v = (s128) 0;
                            self->unkFAC = FRAMES(0x50);
                            self->unkFD0.f[1] = -0.64999992f;
                            self->unkFB0 = 0;
                            self->unk97C = 0;
                            pipocchi_ledge_start();
                            sound_play(0x1813);
                            camera_shake(7.3f, 0.94f, 0.0f, 0x4D);
                        }
                        break;
                    }
                }
            }
        }
    }
    if (self->state == 0xD && found == 0) {
        self->unk9D9 = 1;
    }
}
