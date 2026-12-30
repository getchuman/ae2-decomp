#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 speed;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 time;
    /* 0x18 */ s32 wait;
    /* 0x1C */ s32 inWater;
} Fall;

typedef struct {
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ s128 unk60;
} Shape;

extern f32 D_0053452C; /* how much the fall gains in a frame */
extern f32 D_00534530; /* the most in the water */
extern f32 D_00534534; /* what the water leaves of it in a frame */
extern f32 D_00534538;

s32 func_001D3428(s128, f32, s32, s64 *, s32);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, u64);
s32 func_001DB9E0(s32);
void func_001E10D8(s128);
s32 func_001FE5E8(s32);
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32);
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
s32 func_00208480(s32, s128);
void func_00208668(s32);
s32 func_00208700(s32, s32);


static inline s32 is_in_water(s128 at) {
    s64 found[32];
    s32 count = func_001D3428(at, 0.0f, 0x80, found, 32);
    s32 result = 0;
    s32 i;

    for (i = 0; i < count; i++) {
        u64 item = found[i];
        s32 kind = func_001DB9E0((s32) item);

        if (kind & 2) {
            return 0;
        }
        result |= kind & 1;
    }
    return result;
}

static inline s128 limit_length(s128 v, f32 limit) {
    f32 length = vec_x(vec_length(v));

    if (length > limit) {
        v = vec_scale(v, limit / length);
    }
    return v;
}

static inline void set_box(s32 owner) {
    s128 at = func_00207D60(func_001FE678(owner));

    func_001FE640(owner, func_00202290(func_001FE628(owner), at), 0);
}

/* Lets something jump, fall and sink into the water. */
s32 func_00104E18(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Shape *shape = (Shape *) func_001FE5E8(owner);
    Fall *fall = (Fall *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);

    if (step == 0) {
        s32 time = fall->time + 1;

        fall->time = time;
        if (time == func_00208700(mover, 0)) {
            func_001FEE68(self, 1);
            return func_00104E18(self, events);
        }
    } else if (step == 1) {
        s128 at;
        s128 next;
        s128 point;
        s128 normal;
        s32 hit;

        if (fall->time < func_00208700(mover, 1)) {
            fall->time++;
        } else {
            func_00208668(mover);
        }
        at = func_00207D60(mover);
        next = vec_add(at, fall->speed);
        fall->speed = vec_sub(fall->speed, vec_only_y(D_0053452C));
        hit = func_001D3CE0(at, next, &point, &normal, 7, 0);
        if (hit != 0) {
            fall->inWater = 0;
            if (hit == 1) {
                point = at;
            }
            func_00207D68(mover, point);
            func_001FEE68(self, step + 1);
            return func_00104E18(self, events);
        }
        if (is_in_water(next)) {
            fall->inWater = 1;
            func_00208480(mover, shape->unk60);
            func_001E10D8(at);
            fall->speed = limit_length(fall->speed, D_00534530);
            func_001FEE68(self, step + 1);
            return func_00104E18(self, events);
        }
        func_00207D68(mover, next);
    } else if (step == 2) {
        if (fall->inWater != 0) {
            func_00207D68(mover, vec_add(func_00207D60(mover), fall->speed));
            fall->speed = vec_scale(fall->speed, D_00534534);
            if (vec_x(vec_length(fall->speed)) < D_00534538) {
                set_box(owner);
                return 3;
            }
        } else if (fall->time < func_00208700(mover, 2)) {
            fall->time++;
        } else {
            func_001FEE68(self, 3);
            return func_00104E18(self, events);
        }
    } else if (step == 3) {
        fall->wait--;
        if (fall->wait > 0) {
            func_00208668(mover);
        } else {
            func_001FEE68(self, 4);
            return func_00104E18(self, events);
        }
    } else if (step == 4) {
        fall->time++;
        if (fall->time == fall->unk10) {
            set_box(owner);
            func_001FEE68(self, 5);
            return func_00104E18(self, events);
        }
    } else {
        return 3;
    }
    return 1;
}
