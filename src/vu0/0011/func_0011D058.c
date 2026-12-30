#include "common.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s128 place;       /* 0x00 */
    s128 goal;        /* 0x10 */
    s32 id;           /* 0x20 */
    s32 action;       /* 0x24 */
    s32 flags;        /* 0x28 */
    s32 count;        /* 0x2C */
} Work;

typedef struct {
    s128 name;        /* 0x000 */
    u8 pad10[0x114];
    s32 unk124;       /* 0x124 */
} Param;

typedef struct {
    s128 name;        /* 0x00 */
    f32 speed;        /* 0x10 */
    s32 last;         /* 0x14 */
    s32 first;        /* 0x18 */
    s32 unk1C;
} Motion;

typedef struct {
    u8 pad0[0x360];
    Motion throws[6]; /* 0x360 */
} Shape;

typedef struct {
    s128 row[4];
} Matrix;

extern s128 D_004E6E50;
extern s128 D_004E6E60;

void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_0010A590(s32);
void func_00123690(s32, s128, s32, s32);
void func_00123838(s32, s128);
void func_00123F38(s32, s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00124840(s32);
void func_00124C50(s32);
s32 func_001C6480(s128);
s32 func_001DA6F8(s32) __attribute__((pure));
s128 func_001DA708(s32) __attribute__((pure));
s128 func_001DA710(s32) __attribute__((pure));
s32 func_001DA978(s32) __attribute__((pure));
s32 func_001E0BA8(void);
void func_001E0D18(s32, s32);
s32 func_001E32A0(s32) __attribute__((pure));
s32 func_001E32C0(s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FE690(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
void func_001FEF50(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_002087A8(s32);


/* Whether the character is on the screen, if its parameters ask for the test. */
static inline s32 is_seen(s32 owner) {
    if (func_001E0BA8() == 0 && ((Param *) func_001FE5C0(owner))->unk124 != 0) {
        return func_001C6480(mat_apply((void *) func_002087A8(*(s32 *) func_001FE690(owner)), unit_w()));
    }
    return 0;
}

/* The motion for a thing of one of six kinds. */
static inline void start_throw(s32 self, s128 at, s32 kind) {
    Shape *shape = (Shape *) func_001FE5E8(func_001FEE50(self));

    if (kind == 1) {
        func_00103640(self, at, shape->throws[1].name, shape->throws[1].first, shape->throws[1].last, 8, shape->throws[1].speed);
    } else if (kind == 2) {
        func_00103640(self, at, shape->throws[2].name, shape->throws[2].first, shape->throws[2].last, 0, shape->throws[2].speed);
    } else if (kind == 3) {
        func_00103640(self, at, shape->throws[3].name, shape->throws[3].first, shape->throws[3].last, 8, shape->throws[3].speed);
    } else if (kind == 4) {
        func_00103640(self, at, shape->throws[4].name, shape->throws[4].first, shape->throws[4].last, 6, shape->throws[4].speed);
    } else if (kind == 5) {
        func_00103640(self, at, shape->throws[5].name, shape->throws[5].first, shape->throws[5].last, 7, shape->throws[5].speed);
    } else {
        func_00103640(self, at, shape->throws[0].name, shape->throws[0].first, shape->throws[0].last, 0, shape->throws[0].speed);
    }
}

s32 func_0011D058(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    Param *param = (Param *) func_001FE5C0(owner);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (step == 0) {
        s32 action = work->action;
        s32 extra = 0;

        if (action == 8) {
            if (func_001FEEA8(self) == 0) {
                func_00124638(self, work->goal, work->flags);
            }
            action = func_001E32A0(model) == 1 ? 1 : 5;
        } else if (work->flags & 6) {
            extra = 3;
            action = 8;
        } else if (action == 3) {
            if (func_001FEEA8(self) == 0) {
                func_00124C50(self);
            }
            action = func_001E32A0(model) == 1 ? 1 : 5;
        } else if (work->flags & 0x40) {
            extra = 3;
            action = 3;
        } else if (action == 4) {
            if (func_001FEEA8(self) == 0) {
                func_00124840(self);
            }
            action = func_001E32A0(model) == 1 ? 1 : 5;
        } else if (work->flags & 0x80) {
            extra = 3;
            action = 4;
        } else if (action == 0) {
            if (func_001FEEA8(self) == 0) {
                func_00123838(self, work->place);
            }
            if (func_001E32C0(model) & 2) {
                extra = 1;
                action = 6;
            } else if (func_001E32C0(model) & 4) {
                extra = 1;
                action = 5;
            } else if (is_seen(owner)) {
                extra = 1;
                action = 2;
            }
        } else if (action == 1) {
            s128 goal = func_001DA710(work->id);

            if (func_001FEEA8(self) == 0) {
                func_00123690(self, goal, 0, 10);
            }
            if (vec_x(vec_distance(func_00207D60(mover), goal)) < 40.0f) {
                extra = 3;
                action = 9;
            }
        } else if (action == 2) {
            if (func_001FEEA8(self) == 0) {
                func_0010A590(self);
            }
            action = 0;
        } else if (action == 5) {
            if (func_001FEEA8(self) == 0) {
                func_00123F38(self, 1);
            }
            action = 0;
        } else if (action == 6) {
            if (func_001FEEA8(self) == 0) {
                func_00124340(self);
            }
            action = 1;
        }
        func_001FEFB8(self, events | extra);
        if (func_001FEEA8(self) == 0) {
            if (action == 9) {
                func_001FEE68(self, step + 1);
            } else {
                work->action = action;
            }
            return func_0011D058(self, events);
        }
        if (work->action == 1) {
            func_001E0D18(sound, 3);
        }
    } else if (step == 1) {
        s32 thing = func_001DA978(func_001DA6F8(work->id));

        if (func_001FEEA8(self) == 0) {
            Matrix matrix;
            s32 kind = vec_equal(func_001DA708(work->id), D_004E6E50) ? 2 : 0;

            send_message_14(thing, D_004E6E60, &matrix);
            start_throw(self, mat_apply(&matrix, unit_w()), kind);
            work->flags |= 0x20;
            work->count = 0;
        } else if (events & 0x10) {
            if (work->count == 0) {
                send_message(thing, 0x37, param->name);
            } else if (work->count == 2) {
                send_message(thing, 0x38, param->name);
                func_001FEF50(self);
            }
            work->count++;
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, step + 1);
            return func_0011D058(self, events);
        }
        func_001E0D18(sound, 3);
    } else {
        return 3;
    }
    work->flags &= 0x121;
    return 1;
}
