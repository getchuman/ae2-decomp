#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    f32 time;
    f32 value;
    f32 slope;
} CurveKey;

typedef struct {
    s32 smooth;     /* 0x00 */
    s32 count;      /* 0x04 */
    s32 unk8;       /* 0x08 */
    f32 low;        /* 0x0C */
    f32 high;       /* 0x10 */
    CurveKey *keys; /* 0x14 */
    u8 unk18[0x14];
} Curve; /* size 0x2C */

typedef struct {
    f32 x;    /* 0x00 */
    f32 y;    /* 0x04 */
    f32 time; /* 0x08 */
    f32 kind; /* 0x0C */
} Stop;

typedef struct {
    Curve x;            /* 0x000 */
    Curve y;            /* 0x02C */
    CurveKey xKeys[32]; /* 0x058 */
    CurveKey yKeys[32]; /* 0x1D8 */
    VecUnion position;  /* 0x360 */
    Stop *stops;        /* 0x370 */
    VecUnion step;      /* 0x380 */
    VecUnion range;     /* 0x390 */
    f32 time;           /* 0x3A0 */
    f32 duration;       /* 0x3A4 */
    s32 state;          /* 0x3A8 */
    s32 unk3AC;
    s32 count;          /* 0x3B0 */
    s32 current;        /* 0x3B4 */
    s32 unk3B8;
    s32 skip;           /* 0x3BC: how many stops the curve goes over */
} Mover; /* size 0x3C0 */

void func_0018CE20(Curve *);
f32 func_0018CF68(Curve *, f32);
f32 func_001A2C40(f32);

extern Mover D_004DB200[];

static inline void set_curve(Curve *curve, s32 count, CurveKey *keys) {
    curve->smooth = 1;
    curve->count = count;
    curve->unk8 = 0;
    curve->low = 0.0f;
    curve->high = 1000.0f;
    curve->keys = keys;
}

/* Moves a point from one stop to the next. Returns 1 when there is no stop left. The names are guesses. */
s32 func_00327200(u32 index) {
    Mover *mover = &D_004DB200[index];
    Stop *stop;
    f32 x, y;
    f32 dx, dy;
    f32 duration;
    u32 kind;
    s32 skip;
    s32 next;

    if (index >= 10) {
        return 1;
    }
    if (mover->current >= mover->count) {
        return 1;
    }
    stop = &mover->stops[mover->current];
    x = stop->x;
    y = stop->y;
    duration = stop->time;
    if (mover->skip) {
        duration = mover->duration;
    }
    kind = (s32) stop->kind;
    switch (mover->state) {
    case 0:
        dx = x - mover->position.f[0];
        dy = y - mover->position.f[1];
        mover->state = 1;
        mover->time = 0.0f;
        if (!mover->skip) {
            switch (kind) {
            case 0:
                mover->step.f[0] = dx / duration;
                mover->step.f[1] = dy / duration;
                break;
            case 1: {
                Stop *from;
                CurveKey *yKeys;
                CurveKey *xKeys;
                CurveKey *yKey;
                CurveKey *xKey;
                f32 time;
                s32 last;
                s32 run;
                s32 i;

                from = &mover->stops[mover->current];
                run = 0;
                for (i = mover->current; i < mover->count; i++, from++) {
                    if ((s32) from->kind == 1) {
                        run++;
                    } else {
                        break;
                    }
                }
                last = run - 1;
                mover->duration = 0.0f;
                for (i = 0, from = &mover->stops[mover->current]; i < last; i++, from++) {
                    mover->duration += from->time;
                }
                mover->skip = last;
                time = 0.0f;
                xKey = xKeys = mover->xKeys;
                yKey = yKeys = mover->yKeys;
                for (i = 0, from = &mover->stops[mover->current]; i < run; i++, from++, xKey++, yKey++) {
                    f32 t = time / mover->duration;

                    xKey->time = t;
                    yKey->time = t;
                    xKey->value = from->x;
                    yKey->value = from->y;
                    time += from->time;
                }
                set_curve(&mover->x, run, xKeys);
                set_curve(&mover->y, run, yKeys);
                func_0018CE20(&mover->x);
                func_0018CE20(&mover->y);
                duration = mover->duration;
                break;
            }
            case 2:
            case 3:
                mover->range.f[0] = dx;
                mover->range.f[1] = dy;
                mover->step.f[0] = 1.5707963f / duration;
                mover->step.f[1] = 1.5707963f / duration;
                break;
            case 4:
                mover->range.f[0] = dx;
                mover->range.f[1] = dy;
                mover->step.f[0] = 3.1415926f / duration;
                mover->step.f[1] = 3.1415926f / duration;
                break;
            }
        }
        /* fall through */
    case 1:
        switch (kind) {
        case 0:
            mover->position.v = vec_add_xyz(mover->position.v, mover->step.v);
            break;
        case 1:
            mover->position.f[0] = func_0018CF68(&mover->x, mover->time / mover->duration);
            mover->position.f[1] = func_0018CF68(&mover->y, mover->time / mover->duration);
            break;
        case 2:
        case 4:
            mover->position.f[0] = mover->range.f[0] * func_001A2C40(mover->step.f[0] * mover->time - 1.5707963f);
            mover->position.f[1] = mover->range.f[1] * func_001A2C40(mover->step.f[1] * mover->time - 1.5707963f);
            break;
        case 3:
            mover->position.f[0] = mover->range.f[0] * func_001A2C40(mover->step.f[0] * mover->time);
            mover->position.f[1] = mover->range.f[1] * func_001A2C40(mover->step.f[1] * mover->time);
            break;
        }
        break;
    }
    mover->time += 1.0f;
    if (mover->time > duration) {
        mover->state = 0;
        skip = mover->skip;
        if (skip) {
            mover->skip = 0;
            next = mover->current + skip;
        } else {
            next = mover->current;
        }
        mover->current = next + 1;
    }
    return 0;
}
