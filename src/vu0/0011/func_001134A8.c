#include "common.h"
#include "float_minmax.h"
#include "ground.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    /* 0x00 */ s32 path;
    /* 0x04 */ s32 effect;
    /* 0x08 */ s32 sound;
    /* 0x0C */ f32 gain;
    /* 0x10 */ f32 speed;
    /* 0x14 */ f32 limit;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s128 unk20;
    /* 0x30 */ s32 flags;
} Work;

typedef struct {
    /* 0x000 */ u8 pad0[0x20];
    /* 0x020 */ s128 sound;
    /* 0x030 */ u8 pad30[0xE4];
    /* 0x114 */ f32 speed;
    /* 0x118 */ f32 gain;
} Param;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s128 unk50;
} Shape;

extern u8 D_004E67F0[];
extern s128 D_004E6830;
extern s128 D_004E6840;
extern s128 D_004E6850; /* no sound */

void func_00100D78(s32, s128, s32);
s32 func_001132B0(s32, s32);
s32 func_00113490(void);
s32 func_00113498(void);
s32 func_001134A0(void);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
s32 func_00192278(s128, s128, s128, f32, s128);
void func_00192320(s32, s32);
void func_001923B0(s32, s128);
void func_001923C0(s32, s128);
s32 func_00192458(s32, s128, f32);
void func_00192490(s32);
void func_00192518(s32, s128);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
s32 func_001FEFB8(s32, s32);
s32 func_00200330(s32, f32);
s32 func_00200400(s32, f32);
s32 func_00200508(s32);
s128 func_00200518(s32);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
s128 func_00207D70(s32);
s128 func_00207D78(s32);
void func_00207D88(s32, s128);
s32 func_00208480(s32, s128);

/* Starts the state whose step is func_001132B0. */
void func_001134A8(s32 self) {
    s32 state = func_001FEEB8(self, (s32) D_004E67F0, 0, 0, (s32) func_001132B0, 0);

    func_001FEE88(state, (s32) func_00113490);
    func_001FEE90(state, (s32) func_00113498);
    func_001FEE98(state, (s32) func_001134A0);
}

s32 func_00113A88(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    Shape *shape = (Shape *) func_001FE5E8(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    Param *param = (Param *) func_001FE5C0(owner);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (step == 0) {
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_00200330(work->path, param->speed * 16.0f);
            func_001FEE68(self, 1);
            return func_00113A88(self, events);
        }
    } else if (step == 1) {
        s128 at = func_00207D60(mover);
        s128 way = func_00207D78(mover);
        s128 name = param->speed < 1.1f ? D_004E6830 : D_004E6840;

        work->effect = func_00192278(name, at, vec_negate(way), 1.0f, (s128) 0);
        if (!vec_equal(param->sound, D_004E6850)) {
            work->sound = func_00192458(0x23E0, at, 1.0f);
        }
        func_00208480(mover, shape->unk50);
        work->speed = vec_x(vec_length(func_00207D70(mover)));
        func_001FEE68(self, step + 1);
        return func_00113A88(self, events);
    } else if (step == 2) {
        s128 at = func_00207D60(mover);
        s128 way = vec_drop_y(vec_sub(func_00200518(work->path), at));
        f32 left = vec_x(vec_length(way));
        f32 near;
        f32 rate;

        if (work->flags & 4) {
            func_001FEE68(self, step + 1);
            return func_00113A88(self, events);
        }
        if (func_001E32C0(model) & 2) {
            func_001FEE68(self, step + 1);
            return func_00113A88(self, events);
        }
        if (func_00200508(work->path) != 0 && left < work->limit * 2.0f) {
            return 2;
        }
        work->speed = float_min(work->speed + work->gain, work->limit);
        at = vec_add(at, vec_scale(way, work->speed / left));
        at = find_ground(at, 35.0f);
        func_00207D68(mover, at);
        func_00207D88(mover, way);
        near = param->speed * 16.0f;
        rate = 1.25f;
        if (!(left < near)) {
            rate = 1.0f;
        }
        func_00200400(work->path, work->speed * rate);
        func_001923B0(work->effect, at);
        func_001923C0(work->effect, vec_normalize_xz(way));
        if (work->sound != 0) {
            func_00192518(work->sound, at);
        }
        if (func_001E32C0(model) & 1) {
            func_001E32A8(model, 0);
        } else if (func_001E32C0(model) & 8) {
            func_001E32C8(model, 8);
        }
    } else if (step == 3) {
        if (func_001FEEA8(self) == 0) {
            if (work->effect != 0) {
                func_00192320(work->effect, 0);
                work->effect = 0;
            }
            if (work->sound != 0) {
                func_00192490(work->sound);
                work->sound = 0;
            }
            if (work->flags & 0x100) {
                func_001134A8(self);
            } else if (work->flags & 4) {
                func_00124638(self, work->unk20, 4);
            } else {
                func_00124340(self);
            }
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_00113A88(self, events);
        }
    } else if (step == 4) {
        if (func_001FEEA8(self) == 0) {
            func_00100D78(self, vec_normalize_xz(vec_sub(func_00200518(work->path), func_00207D60(mover))), 1);
        }
        if (work->flags & 4) {
            func_001FEFB8(self, events | 3);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, 3);
                return func_00113A88(self, events);
            }
        } else {
            func_001FEFB8(self, events);
            if (func_001FEEA8(self) == 0) {
                work->gain = ((Param *) func_001FE5C0(owner))->gain;
                work->limit = ((Param *) func_001FE5C0(owner))->speed;
                func_001FEE68(self, 1);
                return func_00113A88(self, events);
            }
        }
    } else {
        return 3;
    }
    work->flags &= 0x21;
    return 1;
}
