#include "common.h"
#include "angles.h"
#include "float_minmax.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 beam;         /* 0x00 */
    s32 flash;        /* 0x04 */
    s32 limit;        /* 0x08 */
    u8 padC[4];
    s32 count;        /* 0x10 */
} Work;

/* What a blow carries; func_001AD330 clears it. */
typedef struct {
    s128 unk0;
    s128 place;       /* 0x10 */
    u8 pad20[0x20];
    s32 kind;         /* 0x40 */
    u8 pad44[0xC];
} Blow;

typedef struct {
    u8 pad0[0x10];
    s128 place;       /* 0x10 */
} Hero;

extern s128 D_004E6BF0;
extern s128 D_004E6C00;
extern s128 D_004E6C10;
extern s128 D_004E6C20;
extern s128 D_004E6C30;

void func_00100210(s32, s128, s32, s32);
s128 func_00119620(s128);
s32 func_00192278(s128, s128, s128, f32, s128);
void func_00192320(s32, s32);
s8 func_00192390(s32, s128, s128, f32);
s32 func_00192458(s32, s128, f32);
void func_00192490(s32);
f32 func_001A2C40(f32); /* the cosine */
void func_001AD330(void *, s128, s32, s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
void func_001E0D18(s32, s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE690(s32);
s64 func_001FE698(s32) __attribute__((pure));
s32 func_001FEE50(s32);
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32) __attribute__((pure));
f32 func_00207D80(s32) __attribute__((pure));
void func_00207E68(s32, f32);
s32 func_00208480(s32, s128);
s32 func_002087A8(s32);
s32 func_002C3208(void);


/* An angle brought nearer to another one, by at most a given step. */
static inline f32 angle_approach(f32 from, f32 to, f32 step) {
    f32 way = angle_wrap(to - from);

    if (way > 0.0f) {
        if (fabsf(way) < step) {
            return to;
        }
        return from + step;
    }
    if (way < 0.0f) {
        if (fabsf(way) < step) {
            return to;
        }
        return from - step;
    }
    return from;
}

s32 func_001196A0(s32 self, s32 events) {
    s64 hits[32];
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 *joints = (s32 *) func_001FE690(owner);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s64 id = func_001FE698(owner);

    if ((events & 2) && func_001FEEA8(self) == 0) {
        return 2;
    }
    if (step == 0) {
        work->limit = func_00208480(mover, D_004E6BF0);
        work->count = 0;
        func_001FEE68(self, 1);
        return func_001196A0(self, events);
    } else if (step == 1) {
        work->count++;
        if (work->count == work->limit) {
            work->count = 0;
            work->limit = 240;
            func_001FEE68(self, 2);
            return func_001196A0(self, events);
        }
        if (work->count == work->limit - 8) {
            s128 from = mat_apply((void *) func_002087A8(joints[3]), unit_w());
            s128 way = func_00119620(mat_apply((void *) func_002087A8(joints[3]), vec_axis_z()));

            work->beam = func_00192278(D_004E6C00, from, way, 1.0f, (s128) 0);
            work->flash = func_00192458(0x23F7, from, 1.0f);
        }
    } else if (step == 2) {
        s128 from;
        s128 start;
        s128 way;
        s128 goal;
        s32 count;
        s32 i;
        f32 now;
        f32 angle;
        s128 to_goal;

        work->count++;
        if (work->count == work->limit) {
            func_001FEE68(self, 3);
            return func_001196A0(self, events);
        }
        from = mat_apply((void *) func_002087A8(joints[3]), unit_w());
        start = from;
        way = func_00119620(mat_apply((void *) func_002087A8(joints[3]), vec_axis_z()));
        goal = ((Hero *) func_002C3208())->place;
        func_00192390(work->beam, start, way, 1.0f);
        count = func_001D3608(start, vec_add(start, vec_scale(way, 30.0f)), 0.0f, 0x20, hits, 32);
        if (count != 0) {
            Blow blow;

            func_001AD330(&blow, (s128) 0, 0, 0);
            blow.kind = 12;
            blow.place = from;
            for (i = 0; i < count; i++) {
                s64 hit = hits[i];

                if ((s32) hit != (s32) id) {
                    send_message_8((s32) hit, hit >> 32, (s32) &blow, 0x16, 0x10005, from, way);
                }
            }
        }
        now = func_00207D80(mover);
        to_goal = vec_sub(goal, func_00207D60(mover));
        angle = angle_zx(low_float(pcpyud_a0(to_goal)), low_float(to_goal));
        func_00207E68(mover, angle_approach(now, angle, (func_001A2C40(work->count * 0.17f - 1.5707963f) * 0.4f + 0.6f) * 0.075f));
        if (fabsf(angle_wrap(now - angle)) < 0.3f) {
            func_00208480(mover, D_004E6C10);
        } else {
            func_00208480(mover, D_004E6C20);
        }
    } else if (step == 3) {
        if (func_001FEEA8(self) == 0) {
            func_00100210(self, D_004E6C30, 0, 0);
            func_00192320(work->beam, 0);
            work->beam = 0;
            func_00192490(work->flash);
            work->flash = 0;
        }
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            func_001FEE68(self, 4);
            return func_001196A0(self, events);
        }
    } else {
        return 3;
    }
    func_001E0D18(sound, 4);
    return 1;
}
