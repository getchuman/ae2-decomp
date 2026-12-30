#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s128 speed;
    /* 0x10 */ s32 length;
    /* 0x14 */ s32 part;
    /* 0x18 */ s32 turns;
    /* 0x1C */ s32 time;
    /* 0x20 */ s32 flags;
} Throw;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s128 place;
    /* 0x20 */ u8 pad20[0x1C];
    /* 0x3C */ s32 unk3C;
} Target;

typedef struct {
    /* 0x000 */ u8 pad0[0x2D0];
    /* 0x2D0 */ s128 throwing;
    /* 0x2E0 */ s128 turning;
    /* 0x2F0 */ s128 stopped;
} Shape;

extern f32 D_00534554; /* how far it turns in a frame */

void func_00100980(s32);
void func_00100D78(s32, s128, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32) __attribute__((pure));
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
void func_00207C48(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32);
void func_00208008(s32, s128, f32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208700(s32, s32);
void func_00272058(f32, f32, f32, s32);


static inline s128 goal_of(s32 model) {
    Target *target = (Target *) func_001E32F0(model);

    if (target != NULL && target->unk3C != 0) {
        return target->place;
    }
    return func_001E32E8(model);
}

static inline s128 way_to_goal(s32 model, s32 mover) {
    return vec_normalize_xz(vec_sub(goal_of(model), func_00207D60(mover)));
}

s32 func_00108938(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Shape *shape = (Shape *) func_001FE5E8(owner);
    Throw *throw = (Throw *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if ((events & 3) && func_001FEEA8(self) == 0) {
        return 2;
    }
    if (step == 0) {
        if (func_001FEEA8(self) == 0) {
            func_00100980(self);
        }
        if (throw->flags & 4) {
            func_001FEFB8(self, events | 2);
            if (func_001FEEA8(self) == 0) {
                return 2;
            }
        } else {
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, 1);
                return func_00108938(self, events);
            }
        }
    } else if (step == 1) {
        if (func_001FEEA8(self) == 0) {
            func_00100D78(self, way_to_goal(model, mover), 1);
        }
        func_001FEFB8(self, events);
        if (throw->flags & 4) {
            func_001FEFB8(self, events | 2);
            if (func_001FEEA8(self) == 0) {
                return 2;
            }
        } else {
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, step + 1);
                return func_00108938(self, events);
            }
        }
    } else if (step == 2) {
        throw->length = func_00208480(mover, shape->throwing);
        throw->time = throw->part = func_00208700(mover, 0);
        func_001FEE68(self, 3);
        return func_00108938(self, events);
    } else if (step == 3) {
        if (throw->time == 0) {
            throw->flags |= 1;
            func_001FEE68(self, 4);
            return func_00108938(self, events);
        }
        if (throw->time == throw->part - 6 && vec_is_nonzero(throw->speed)) {
            func_00207C48(mover, throw->speed);
        }
        throw->time--;
    } else if (step == 4) {
        if (throw->flags & 4) {
            func_00272058(0.6f, 15.0f, 0.0f, 0xC);
            func_00208480(mover, shape->stopped);
            func_00208588(mover, 0.0f);
            throw->time = 8;
            func_001FEE68(self, 5);
            return func_00108938(self, events);
        }
        if (throw->turns-- > 0) {
            s128 way = way_to_goal(model, mover);
            f32 along = vec_x(vec_dot(way, func_00207D78(mover)));

            if (throw->flags & 2) {
                if (along > 0.9f) {
                    func_00208480(mover, shape->throwing);
                    func_00208588(mover, throw->part);
                    throw->flags &= ~2;
                } else {
                    func_00208008(mover, way, D_00534554);
                }
            } else if (along < 0.3f) {
                func_00208480(mover, shape->turning);
                throw->flags |= 2;
            } else {
                func_00208588(mover, throw->part);
            }
        } else {
            func_00208480(mover, shape->throwing);
            func_00208588(mover, throw->part);
            throw->time = throw->length - throw->part;
            throw->flags &= ~1;
            func_001FEE68(self, 5);
            return func_00108938(self, events);
        }
    } else if (step == 5) {
        throw->time--;
        if (throw->time == -1) {
            return throw->flags & 4 ? 2 : 3;
        }
    } else {
        return 3;
    }
    return 1;
}
