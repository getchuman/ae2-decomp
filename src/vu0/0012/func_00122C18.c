#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    u8 pad0[0x10];
    s32 end;          /* 0x10 */
    s32 kind;         /* 0x14 */
    s32 unk18;        /* 0x18 */
    s32 unk1C;        /* 0x1C */
    s32 action;       /* 0x20 */
    s32 unk24;        /* 0x24 */
    u8 pad28[8];
    s128 way;         /* 0x30 */
    s32 box;          /* 0x40 */
    s32 unk44;        /* 0x44 */
    s32 unk48;        /* 0x48 */
    u8 pad4C[4];
    s128 back;        /* 0x50 */
    s32 back_box;     /* 0x60 */
} Work;

typedef struct {
    s128 name;        /* 0x000 */
    u8 pad10[0x240];
    s128 kind;        /* 0x250 */
} Param;

typedef struct {
    u8 pad0[0x3C0];
    s128 name;        /* 0x3C0 */
    f32 speed;        /* 0x3D0 */
    s32 last;         /* 0x3D4 */
    s32 first;        /* 0x3D8 */
} Shape;

extern s128 D_004E72C0;

void func_00101EF0(s32, s128, s128, s32, s32);
void func_001027E0(s32, s128, s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_00103EA8(s32, s32, s32, s128, s32);
void func_00104D00(s32);
void func_00106878(s32);
void func_00106F68(s32);
void func_001073B8(s32);
void func_00107CF8(s32);
void func_00107F70(s32);
void func_00108358(s32);
void func_00108728(s32);
void func_001090B8(s32);
void func_00122020(s32, s32, s32, s128, s32);
s32 func_00122068(s32, s128);
s32 func_001B79C0(s32);
s32 func_001DFE18(s32);
f32 func_001DFE58(s32, u32);
void func_001E0D18(s32, s32);
s32 func_001E26B8(s32, s128, s128, s32);
void func_001E2728(s32);
s32 func_001E2768(s32, s128 *);
s128 func_001E27C0(s32, s32, s32);
void func_001E32E0(s32, s32);
s128 func_001E3378(s32, s128, s32 *);
s32 func_001E3A60(s32, s32);
s32 func_001E3B70(s32, s32, s32);
void func_001E4528(s32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE5F8(s32) __attribute__((pure));
s32 func_001FE628(s32);
s32 func_001FE630(s32) __attribute__((pure));
s32 func_001FE638(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE668(s32);
s32 func_001FE670(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FE930(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_001FF0C8(s32, s32);
s32 func_002020C8(s32, s128, f32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D78(s32) __attribute__((pure));

static inline void start_way(s32 self, s128 way) {
    Shape *shape = (Shape *) func_001FE5E8(func_001FEE50(self));

    func_00103640(self, way, shape->name, shape->first, shape->last, 8, shape->speed);
}

static inline void start_stop(s32 self, Param *param) {
    if (vec_equal(param->kind, D_004E72C0)) {
        func_00106878(self);
    } else {
        func_00106F68(self);
    }
}

/* Notes the box in which the character stands: the given one if it is there, else the one it is found in. */
static inline void enter_box(s32 owner, s32 box) {
    if (box != 0) {
        s128 at = func_00207D60(func_001FE678(owner));

        if (func_002020C8(box, at, 3.0f)) {
            func_001FE640(owner, box, 0);
        } else {
            box = func_001FE630(owner);
            if (box != 0 && !func_002020C8(box, at, 3.0f)) {
                box = func_00202290(func_001FE628(owner), at);
                if (box != 0) {
                    func_001FE640(owner, box, 0);
                }
            }
        }
    }
}

static inline s32 is_in(s32 owner, s32 box) {
    if (box != 0) {
        return func_002020C8(box, func_00207D60(func_001FE678(owner)), 3.0f);
    }
    return 0;
}

s32 func_00122C18(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    s32 choice = func_001FE668(owner);
    s32 aim = func_001FE670(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 step = func_001FEE60(self);
    Param *param = (Param *) func_001FE5C0(owner);
    s32 mover = func_001FE678(owner);
    s32 model = func_001FE660(owner);

    if (work->unk44 == 0 && (events & 3) && func_001FEEA8(self) == 0) {
        return 2;
    }
    if (step == 0) {
        s32 action;

        if (func_001FEEA8(self) == 0) {
            s32 path = 0;
            s32 box = func_001FE630(owner);
            s32 next = func_001FE638(owner);
            s128 at = func_00207D60(mover);
            s128 goal = (s128) 0;

            if (box != 0) {
                path = func_001E26B8(box, at, param->name, 0);
                func_001FF0C8(func_001FE930(owner), path);
                next = func_001E2768(path, &goal);
                if (work->kind != 10) {
                    if (func_00122068(owner, goal)) {
                        next = 0;
                    }
                }
            }
            if (next != 0) {
                func_00122020(self, box, next, goal, 1);
            } else if (events & 0x20) {
                goal = func_001E27C0(path, box, 6);
                func_001027E0(self, goal, box);
            } else {
                goal = func_001E27C0(path, box, 6);
                func_00101EF0(self, goal, (s128) 0, box, 1);
            }
            if (path != 0) {
                func_001E2728(path);
            }
        }
        work->unk18 = func_001E3A60(owner, work->unk18);
        action = -1;
        work->unk1C = func_001E3B70(owner, events, work->unk1C);
        if ((events & 0x60) == 0 && work->kind != 10) {
            action = func_001DFE18(choice);
            if (action == -1) {
                if (work->unk24 != 0) {
                    action = 9;
                }
            }
            work->unk24 = 0;
            if (action == 8) {
                action = -1;
            } else if (action == 9) {
                if ((func_001FE5F8(owner) & 4) == 0) {
                    action = -1;
                }
            } else if (action == 1) {
                work->way = func_001E3378(owner, func_00207D78(mover), &work->box);
                if (vec_is_zero(work->way)) {
                    action = -1;
                }
            }
        }
        if (work->unk44 != 0) {
            func_001FEFB8(self, events | 3);
        } else if (action != -1) {
            func_001FEFB8(self, events | 1);
        } else {
            func_001FEFB8(self, events);
        }
        if (func_001FEEA8(self) == 0) {
            if (work->unk44 != 0) {
                func_001FEE68(self, step + 1);
                return func_00122C18(self, events);
            }
            if (is_in(owner, work->end)) {
                return 2;
            }
            if (action != -1) {
                work->action = action;
                func_001FEE68(self, step + 1);
                return func_00122C18(self, events);
            }
            return func_00122C18(self, events);
        }
    } else if (step == 1) {
        s32 result;

        if (func_001FEEA8(self) == 0) {
            if (work->unk44 != 0) {
                func_00103EA8(self, work->unk44, work->unk48, work->back, work->back_box);
            } else if (work->action == 1) {
                start_way(self, work->way);
            } else if (work->action == 9) {
                func_00104D00(self);
            } else if (work->action == 2) {
                start_stop(self, param);
            } else if (work->action == 3) {
                func_001073B8(self);
            } else if (work->action == 4) {
                func_00107CF8(self);
            } else if (work->action == 5) {
                func_00107F70(self);
            } else if (work->action == 6) {
                func_00108358(self);
            } else if (work->action == 7) {
                func_00108728(self);
            } else if (work->action == 0) {
                func_001090B8(self);
            }
        }
        result = func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            if (work->unk44 != 0) {
                work->unk44 = 0;
                func_001E4528(aim);
            } else {
                if (work->action == 0 && result == 2 && (events & 3) == 0) {
                    func_001FEE68(self, step + 1);
                    return func_00122C18(self, events);
                }
                func_001DFE58(choice, work->action);
                func_001E4528(aim);
                if (work->action == 1) {
                    enter_box(owner, work->box);
                }
            }
            func_001FEE68(self, 0);
            return func_00122C18(self, events);
        }
    } else if (step == 2) {
        if (func_001FEEA8(self) == 0) {
            s128 back = func_001E3378(owner, vec_negate(func_00207D78(mover)), &work->back_box);

            work->back = back;
            if (vec_is_nonzero(back)) {
                start_way(self, back);
                func_001B79C0(0x47);
            } else {
                start_stop(self, param);
                work->back_box = 0;
            }
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            enter_box(owner, work->back_box);
            func_001DFE58(choice, work->action);
            func_001E4528(aim);
            func_001FEE68(self, 0);
            return func_00122C18(self, events);
        }
    } else {
        return 3;
    }
    func_001E0D18(sound, 3);
    func_001E32E0(model, 1);
    return 1;
}
