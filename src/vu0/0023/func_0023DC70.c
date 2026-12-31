#include "common.h"
#include "version.h"
#include "globals/D_003E0660.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0xB40];
    Handle unkB40;
    u8 padB50[0xA];
    s16 unkB5A;
    u8 padB5C[0xC];
    s32 x;                     /* 0xB68 */
    s32 y;                     /* 0xB6C */
    s32 old_x;                 /* 0xB70 */
    s32 old_y;                 /* 0xB74 */
    u8 padB78[0x40];
    f32 distance;              /* 0xBB8 */
    u8 padBBC[4];
    VecUnion push;             /* 0xBC0 */
    s32 unkBD0;
    s32 unkBD4;
} Menu;

/* For how many frames each direction has been held. */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x50];
    s32 unk60;
    s32 unk64;
} Pad;

void func_001A0AB0(s32);
void func_001A0AB8(s32);
s32 sound_play(s32);
s128 dvt_send_read_value(s128, s128, s128);
u32 func_00223660(s32);
u32 func_00223738(s32);
void *pad_data(s32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
void func_00224F48(s32);
void common_sprite_send_fade_in_pointer(Handle *);
void func_0023B238(s32, s32);
void func_0023DB70(s32);
void func_003332F0(f32, f32, s32, s32);
void func_00332628(f32, s32, f32, s32, s128, s128);
extern s128 D_00519970[], D_00519980[], D_00519990[], D_005199A0[];
extern s8 D_00535574;

/* The first frame, and every eighth from the 21st on. */
static inline s32 repeats(s32 frames) {
    s32 now = 0;

    if (frames == 1 || ((frames & 7) == 0 && frames >= 21)) {
        now = 1;
    }
    return now;
}

void func_0023DC70(Menu *self) {
#ifndef VERSION_SCPS_15025
    VecUnion left;
    VecUnion right;
#endif
    s32 a, b, c, d;
    s32 first, second, third, fourth;
    s32 x, y;
    f32 was_x, was_y;
    f32 distance;
    f32 step;
    s32 moved = 0;
    s32 limit, low, high;

    a = ((Pad *) pad_data(0))->unk0;
    b = ((Pad *) pad_data(0))->unk4;
    c = ((Pad *) pad_data(0))->unk8;
    d = ((Pad *) pad_data(0))->unkC;
    distance = self->distance;
    high = 0x28;
    x = self->x;
    y = self->y;
    was_x = x;
    step = 0.03f;
    was_y = y;
    if (c != 0 || d != 0 || a != 0 || b != 0) {
        moved = 1;
    }
    self->distance = distance + (0.13f - distance) * 0.2f;
    first = repeats(a);
    second = repeats(b);
    fourth = repeats(d);
    third = repeats(c);
    if (first) {
        self->x = x - 6;
    } else if (second) {
        self->x = x + 6;
    }
    if (third) {
        self->y = y - 2;
    } else if (fourth) {
        self->y = y + 2;
    }
    limit = -0xA0;
    low = -high;
    if (self->x < limit) {
        self->x = limit;
    }
    limit = 0xA0;
    if (self->x > limit) {
        self->x = limit;
    }
    if (self->y < low) {
        self->y = low;
    }
    if (self->y > high) {
        self->y = high;
    }
    self->push.v = vec_add(self->push.v, vec_scale(vec_sub(vec_set(0.0f, 0.0f, 0.0f, 0.0f), self->push.v), 0.14285714f));
    if (first && was_x != (f32) self->x) {
        self->push.f[3] += step;
        func_0023B238((s32) self, 3);
        D_00535574 = 1;
    } else if (second && was_x != (f32) self->x) {
        self->push.f[1] += step;
        func_0023B238((s32) self, 3);
        D_00535574 = 1;
    }
    if (third && was_y != (f32) self->y) {
        self->push.f[0] += step;
        func_0023B238((s32) self, 3);
        D_00535574 = 1;
    } else if (fourth && was_y != (f32) self->y) {
        self->push.f[2] += step;
        func_0023B238((s32) self, 3);
        D_00535574 = 1;
    }
    if (self->unkBD4 == 1 && moved == 0 && D_00535574 != 0 && self->unkBD0 == 0) {
        self->unkBD0 = FRAMES(100);
    }
    self->unkBD4 = moved;
    self->unkBD0 -= self->unkBD0 > 0;
    if (moved == 0) {
        D_00535574 = 0;
    }
    func_00224820(vec_set(0.5f, -distance - self->push.f[0] + 0.5f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 2, 0x1E, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
    func_00224820(vec_set(distance + self->push.f[1] + 0.5f, 0.5f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 1, 0x1E, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
    func_00224820(vec_set(0.5f, distance + self->push.f[2] + 0.5f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 3, 0x1E, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
    func_00224820(vec_set(-distance - self->push.f[3] + 0.5f, 0.5f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 0, 0x1E, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
    func_00224F48(BY_VERSION(5, 4));
    if (((Pad *) pad_data(0))->unk64 == 1) {
        self->y = 0;
        self->x = 0;
        sound_play(2);
    } else {
        u16 done = func_00223738(0);
        u16 back = func_00223660(0);
        s32 leave;

        if (((Pad *) pad_data(0))->unk60 == 1) {
            back |= 1;
        }
        leave = done | back;
        if (back) {
            self->x = self->old_x;
            self->y = self->old_y;
            func_0023B238((s32) self, 5);
        }
        if (done) {
            func_0023B238((s32) self, 2);
        }
        if (leave) {
            self->unkB5A = 0;
            func_0023DB70((s32) self);
            common_sprite_send_fade_in_pointer(&self->unkB40);
        }
    }
    func_001A0AB0(self->x);
    func_001A0AB8(self->y);
    D_003E0660.unk48 = self->x;
    D_003E0660.unk4C = self->y;
#ifdef VERSION_SCPS_15025
    func_003332F0(0.75f, 0.9f, 3, 0x14);
#else
    left.v = dvt_send_read_value(D_00519970[0], D_00519980[0], vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    right.v = dvt_send_read_value(D_00519990[0], D_005199A0[0], vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    func_00332628(left.f[0], 0x40, left.f[1], 0x1E, vec_set(left.f[2], left.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_00332628(right.f[0], 4, right.f[1], 0x1E, vec_set(right.f[2], right.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
#endif
}
