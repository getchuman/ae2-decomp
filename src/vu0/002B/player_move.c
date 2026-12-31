#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x000 */ u8 pad0[0x48];
    /* 0x048 */ f32 radius;
    /* 0x04C */ f32 height;
    /* 0x050 */ u8 pad50[0x314];
    /* 0x364 */ s32 state;
    /* 0x368 */ u8 pad368[0xC];
    /* 0x374 */ s8 unk374;
    /* 0x375 */ u8 pad375[0x127];
    /* 0x49C */ u8 unk49C;
    /* 0x49D */ u8 unk49D;
    /* 0x49E */ u8 pad49E[0x72];
    /* 0x510 */ s32 motion;
    /* 0x514 */ u8 pad514[0x10];
    /* 0x524 */ f32 unk524;
    /* 0x528 */ u8 pad528[0x4];
    /* 0x52C */ f32 unk52C;
    /* 0x530 */ u8 pad530[0x3B];
    /* 0x56B */ s8 unk56B;
    /* 0x56C */ u8 pad56C[0x194];
    /* 0x700 */ s8 unk700;
    /* 0x701 */ u8 pad701[0x3F];
    /* 0x740 */ s128 unk740;
    /* 0x750 */ u8 pad750[0xE0];
    /* 0x830 */ s128 unk830;
    /* 0x840 */ VecUnion ground;
    /* 0x850 */ u8 pad850[0x14];
    /* 0x864 */ s32 unk864;
    /* 0x868 */ u8 pad868[0x4];
    /* 0x86C */ s8 unk86C;
    /* 0x86D */ s8 unk86D;
    /* 0x86E */ u8 pad86E[0x32];
    /* 0x8A0 */ VecUnion position;
    /* 0x8B0 */ u8 pad8B0[0x30];
    /* 0x8E0 */ VecUnion facing;
    /* 0x8F0 */ VecUnion speed;
    /* 0x900 */ s128 unk900;
    /* 0x910 */ u8 pad910[0x40];
    /* 0x950 */ s32 unk950;
    /* 0x954 */ u8 pad954[0x28];
    /* 0x97C */ s32 unk97C;
    /* 0x980 */ u8 pad980[0x6];
    /* 0x986 */ s8 unk986;
    /* 0x987 */ s8 unk987;
    /* 0x988 */ u8 pad988[0x18];
    /* 0x9A0 */ VecUnion unk9A0;
    /* 0x9B0 */ u8 pad9B0[0x10];
    /* 0x9C0 */ s128 unk9C0;
    /* 0x9D0 */ u8 pad9D0[0x38];
    /* 0xA08 */ f32 unkA08;
} Actor;

/* What func_00276670 and its neighbours need to move something against the walls. */
typedef struct {
    /* 0x00 */ VecUnion *position;
    /* 0x04 */ VecUnion *facing;
    /* 0x08 */ VecUnion *speed;
    /* 0x0C */ s128 *unkC;
    /* 0x10 */ s128 *unk10;
    /* 0x14 */ VecUnion *unk14;
    /* 0x18 */ VecUnion *ground;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ s128 offset;
    /* 0x30 */ s128 direction;
    /* 0x40 */ f32 angles[8];
    /* 0x60 */ f32 distances[8];
    /* 0x80 */ f32 heights[4];
    /* 0x90 */ s32 rays;
    /* 0x94 */ s32 levels;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x4];
    /* 0xA0 */ u64 id;
    /* 0xA8 */ f32 radius;
    /* 0xAC */ f32 height;
    /* 0xB0 */ f32 unkB0;
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ s32 state;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s8 unkC0;
    /* 0xC1 */ u8 padC1[0x3];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x8];
    /* 0xD0 */ s128 unkD0[2];
} Mover;

extern VecUnion D_004D4120[];
extern f32 D_00535940;

void func_00276628(Mover *);
s32 func_00276670(Mover *);
void func_00276E30(Mover *);
void func_00277210(Mover *);
void func_00277440(Mover *);
s32 player_set_state(Actor *, s32);
void player_start_motion(Actor *, s32, f32, s32);
s32 player_fall(Actor *, s32, f32, f32);
void player_swim_move(Actor *);
void func_002B27E8(Actor *);
void player_check_edge(Actor *);
void player_find_ledge(Actor *);
void func_002B3318(Actor *);
void player_push_out(Actor *);
s32 player_is_creeping(void);
s128 player_add_speed(s128, f32);

/* Moves the actor against the walls and the floor. */
s32 player_move(Actor *self) {
    Mover mover;
    s32 result;
    f32 lift;
    u8 pushes;
    s32 slides;

    result = 0;
    lift = 0.0f;
    if (self->state == 0x2E || self->state == 0x2F || self->state == 0x27) {
        return 0;
    }
    func_00276628(&mover);
    mover.unkC0 = 1;
    mover.position = &self->position;
    mover.facing = &self->facing;
    mover.speed = &self->speed;
    mover.unkC = &self->unk900;
    mover.unk10 = &self->unk830;
    mover.unk14 = &self->unk9A0;
    mover.ground = &self->ground;
    mover.offset = (s128) 0;
    mover.radius = self->radius;
    mover.height = self->height;
    mover.unkB4 = 0.5f;
    mover.unk98 = 7;
    mover.id = (u32) self;
    mover.state = self->state;
    mover.unkBC = self->unk97C;
    mover.direction = self->facing.v;
    mover.unkC4 = 0;
    if (self->unk700 != 0) {
        s128 way = vec_with_y(self->unk740, 0.0f);

        if (vec_x(vec_length(way)) >= 0.10f) {
            mover.direction = vec_normalize(way);
        }
    }
    mover.unkB0 = self->unk97C == 0 ? -15.0f : -40.0f;
    mover.levels = 3;
    mover.heights[0] = D_004D4120[0].f[1];
    mover.heights[1] = D_004D4120[1].f[1] + 1.9999999f;
    mover.heights[2] = 4.0999995f;
    if (self->unk97C != 0) {
        mover.unkB4 = 0.5f;
    }
    if (D_003B20A0.map == 0x49 && self->state == 10 && self->unk9A0.f[1] < -3.9999998f) {
        mover.heights[0] -= self->unk9A0.f[1] * 2.0f;
    }
    if (self->state == 0xF) {
        mover.heights[0] += -0.99999995f;
    } else if (self->state == 0x11 || self->state == 0x12) {
        mover.levels = 2;
        mover.heights[0] = 2.9999998f;
        mover.heights[1] = -1.9999999f;
        mover.radius *= 1.5f;
        mover.unkB4 = 0.5f;
    } else if (player_is_creeping() || self->state == 0x2B) {
        mover.levels = 3;
        mover.heights[0] = D_004D4120[1].f[1];
        mover.heights[1] = D_004D4120[1].f[1] * 0.35f;
        mover.heights[2] = 1.6249997f;
        mover.radius *= 1.4f;
    } else if (self->motion == 0xB6) {
        mover.offset = vec_scale(self->facing.v, self->radius);
        mover.radius *= 0.8f;
    }
    if (self->motion == 0xC2 || self->state == 0x10) {
        lift = -16.249999f;
        mover.radius *= 0.5f;
        mover.offset = vec_scale(self->facing.v, -self->radius * 1.5f);
    }
    mover.heights[0] += lift;
    mover.heights[1] += lift;
    mover.heights[2] += lift;
    mover.heights[3] += lift;
    mover.rays = 6;
    self->unk987 = 0;
    mover.angles[0] = 0.0f;
    mover.angles[1] = 2.3561941f;
    mover.angles[2] = 3.9269901f;
    mover.angles[3] = -0.78539801f;
    mover.angles[4] = 0.78539801f;
    mover.distances[0] = mover.radius;
    mover.distances[1] = mover.radius * 0.7f;
    mover.distances[2] = mover.radius * 0.7f;
    mover.distances[3] = mover.radius * 0.9f;
    mover.distances[4] = mover.radius * 0.9f;
    mover.angles[5] = 3.1415921f;
    mover.distances[5] = mover.radius * 0.7f;
    if (self->state == 0x11 || self->state == 0x12) {
        player_push_out(self);
        player_swim_move(self);
        result = func_00276670(&mover);
        if (self->speed.f[1] == 0.0f) {
            self->unkA08 = 0.0f;
        }
    } else if (self->state == 0x27) {
    } else if (self->state == 0xE) {
        player_find_ledge(self);
    } else if (self->state == 0x30 || (self->motion == 0xB2 && self->unk524 < self->unk52C) || self->state == 0x24 || self->state == 0x22) {
        result = func_00276670(&mover);
        func_002B3318(self);
    } else if (self->state == 0xD) {
        if (self->motion == 0xC3) {
            result = func_00276670(&mover);
        }
        player_find_ledge(self);
        func_002B3318(self);
    } else if (self->state == 0x10) {
        player_find_ledge(self);
        result = func_00276670(&mover);
        func_002B3318(self);
    } else if (self->motion != 0xC8) {
        player_push_out(self);
        player_find_ledge(self);
        result = func_00276670(&mover);
        func_002B27E8(self);
        if (self->unk986 != 0) {
            if (self->unk97C == 0 && self->state == 3 && self->motion != 0x9C) {
                self->speed.f[0] = self->facing.f[0] * 0.99999995f;
                self->speed.f[2] = self->facing.f[2] * 0.99999995f;
                player_fall(self, 0, 1.0f, 0.89999992f);
                self->position.f[1] += 1.9999999f;
                player_start_motion(self, 6, 1.2f, 6);
                if (self->unk56B == 0) {
                    self->unk524 = 9.0f;
                } else {
                    self->unk524 = 24.0f;
                }
                self->unk9C0 = (s128) 0;
                mover.unkBC = self->unk97C;
            } else {
                self->unk986 = 0;
                self->unk864 = 0;
            }
        }
        mover.unkB4 = 0.5f;
        mover.heights[0] = D_004D4120[0].f[1];
        mover.heights[1] = 0.0f;
        func_00276E30(&mover);
        func_00277210(&mover);
        func_00277440(&mover);
        player_check_edge(self);
        func_002B3318(self);
    }
    if (self->unk950 != 0) {
        s32 back = vec_x(vec_dot(vec_normalize(vec_with_y(self->speed.v, 0.0f)), self->ground.v)) <= 0.0f;

        if (!back || D_00535940 == 0.0f) {
            self->unk950 = 0;
        } else {
            f32 part = self->unk950 * (1.0f / FRAMES(30)) * 0.3f + 0.10f;

            self->unk950--;
            self->speed.f[0] *= part;
            self->speed.f[2] *= part;
        }
        if (self->unk950 <= 0 && self->unk86C != 0 && self->unk374 == 0 && self->state != 0x2B && self->state != 0x30 && self->state != 0x31 && self->state != 0x2D) {
            player_set_state(self, 0x2B);
            self->unk950 = 0;
        }
    }
    slides = 0;
    pushes = self->unk49D;
    if (self->unk49C != 0) {
        slides = self->state != 0x1C;
    }
    if (slides) {
        self->unk86C = 0;
    }
    if (self->unk374 == 0 && self->state != 0x2B && (pushes || slides) && self->unk97C == 0) {
        if (self->ground.f[1] <= 0.965926f) {
            if (self->unk950 == 0 && self->unk86C == 0) {
                self->unk950 = FRAMES(0x1E);
            }
            self->unk86D = 0;
            self->unk86C = 1;
        } else {
            if (self->unk49D != 0) {
                player_add_speed(vec_set(-self->facing.f[0], 0.0f, -self->facing.f[2], 0.0f), 1.9999999f);
            }
            self->unk86C = 0;
        }
    }
    if (!pushes && !slides) {
        self->unk86C = 0;
    }
    return result;
}
