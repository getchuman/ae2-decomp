#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_00100D78(s32, s128, s32);
void func_00109268(s32);
void func_0010A0B8(s32, s128, s128, s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE650(s32);
void func_001FE658(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
f32 func_0028A348(void);

/* The names are guesses. */
typedef struct {
    s128 position, direction;
    s32 unk20;
    s32 again;
} Work;

#define KIND(data) M2C_FIELD(data, s32 *, 0x124)

/* Counts the tries up; true when the count starts again. */
static inline s32 next_try(s32 owner) {
    s32 data = func_001FE5C0(owner);
    s32 count = func_001FE650(owner);

    if (count < 2) {
        return 0;
    }
    if (count < 5 && count * 25 - 25 < random_below(100)) {
        func_001FE658(owner, count + 1);
        return 0;
    }
    func_001FE658(owner, KIND(data));
    return 1;
}

static inline void tick(s32 self, s32 flags, s32 control) {
    if (func_001E32C0(control) & 2) {
        func_001FEFB8(self, flags | 2);
    } else {
        func_001FEFB8(self, flags);
    }
}

s32 func_0010A250(s32 self, s32 flags) {
    s32 owner, stats, phase, data, model, control;
    Work *work;

again:
    owner = func_001FEE50(self);
    stats = func_001FE5E8(owner);
    work = (Work *) func_001FEE58(self);
    phase = func_001FEE60(self);
    data = func_001FE5C0(owner);
    model = func_001FE678(owner);
    control = func_001FE660(owner);

    if (phase == 0) {
        if (func_001FEEA8(self) == 0) {
            s128 position = func_00207D60(model);

            func_00100D78(self, vec_sub(work->position, position), 1);
            func_001B7A88(0x1145, position, 1.0f);
        }
        func_001FEFB8(self, flags);
        if (func_001FEEA8(self) != 0) {
            return 1;
        }
        work->again = work->unk20 != 0 && func_0028A348() > 0.0f;
        work->again = work->again && next_try(owner);
        func_001FEE68(self, phase + 1);
        goto again;
    }
    if (phase == 1) {
        if (KIND(data) != 0) {
            if (KIND(data) == 1) {
                if (func_001FEEA8(self) == 0) {
                    func_00100210(self, M2C_FIELD(stats, s128 *, 0x300), 0, 0);
                }
                tick(self, flags, control);
                if (func_001FEEA8(self) != 0) {
                    return 1;
                }
                func_001FEE68(self, phase + 1);
                goto again;
            }
            if (work->again == 0) {
                if (func_001FEEA8(self) == 0) {
                    func_00109268(self);
                }
                tick(self, flags, control);
                if (func_001FEEA8(self) != 0) {
                    return 1;
                }
                func_001FEE68(self, phase + 1);
                goto again;
            }
            if (func_001FEEA8(self) == 0) {
                func_0010A0B8(self, work->position, work->direction, work->unk20);
            }
            func_001FEFB8(self, flags);
            if (func_001FEEA8(self) == 0) {
                func_001FEE68(self, 2);
                goto again;
            }
        }
        return 1;
    }
    return 3;
}
