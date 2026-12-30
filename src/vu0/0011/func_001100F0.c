#include "common.h"
#include "ground.h"
#include "ground_origin.h"
#include "messages.h"
#include "mmi.h"
#include "vu0.h"

/* The names and types are guesses. */
struct BoxNode;

typedef struct {
    /* 0x00 */ s128 goal;
    /* 0x10 */ s32 effect;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 frames;
    /* 0x1C */ s32 count;
} Work;

extern s128 D_004E6450;
extern s128 D_004E6460;

void func_00192320(s32, s32);
void func_001923B0(s32, s128);
s32 func_001B7A88(s32, s128, f32);
s32 func_001D3428(s128, f32, s32, s64 *, s32);
void func_001E0D48(s32, s32);
s32 func_001FE628(s32);
s32 func_001FE630(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s64 func_001FE698(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00202818(s32, s128, s128, struct BoxNode **, s128 *);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
s128 func_00207D78(s32);
s32 func_00208480(s32, s128);
void func_002085C8(s32, f32);
f32 func_00208600(s32);
void func_00208660(s32);
void func_00208668(s32);
s32 func_002087A8(s32);
s32 func_00281290(s128, s128);
s32 func_002C3208(void);

/* The object of a handle and the part of it. */
static inline s32 handle_object(s64 handle) {
    return handle;
}

static inline s32 handle_part(s64 handle) {
    return handle >> 32;
}

static inline s32 is_hero(s32 who) {
    return who == func_002C3208();
}

/* matching device: the test as an inline function; in place it fills another delay slot. */
static inline s32 is_same(s64 handle, s64 other) {
    return handle_object(handle) == handle_object(other);
}

s32 func_001100F0(s32 self, s32 events) {
    s32 owner = func_001FEE50(self);
    s32 sound = func_001FE688(owner);
    Work *work = (Work *) func_001FEE58(self);
    s32 *joints = (s32 *) func_001FE690(owner);
    s32 step = func_001FEE60(self);
    s32 mover = func_001FE678(owner);
    s64 id = func_001FE698(owner);
    s128 at;
    s128 way;

    if (step == 0) {
        func_001FEFB8(self, events);
        if (func_001FEEA8(self) == 0) {
            s128 to;
            struct BoxNode *box;
            s32 reached;
            s128 normal;
            f32 length;

            at = func_00207D60(mover);
            way = func_00207D78(mover);
            {
                s128 below = func_00207D60(func_001FE678(owner));

                below = ground_from(below, 35.0f);
                func_001FE640(owner, func_00202290(func_001FE628(owner), below), 0);
            }
            to = vec_add(at, vec_scale(way, 30.0f));
            work->goal = to;
            to = func_00202818(func_001FE630(owner), at, to, &box, &normal);
            reached = (s32) box;
            work->goal = to;
            func_001FE640(owner, reached, 0);
            length = 54.0f;
            work->frames = func_00208480(mover, D_004E6450);
            func_00208660(mover);
            func_002085C8(mover, length);
            work->frames -= length / func_00208600(mover);
            func_00192320(work->effect, 0);
            work->effect = 0;
            func_00281290(D_004E6460, at);
            func_001B7A88(0x71, at, 1.0f);
            func_001FEE68(self, step + 1);
            return func_001100F0(self, events);
        } else {
            s64 found[0x20];
            s128 tip;
            s32 i, n;

            func_001923B0(work->effect, func_00207D60(mover));
            tip = mat_apply((void *) func_002087A8(joints[6]), unit_w());
            at = tip;
            way = mat_apply((void *) func_002087A8(joints[6]), vec_axis_y());
            n = func_001D3428(at, 10.0f, 0x20, found, 0x20);
            for (i = 0; i < n; i++) {
                s32 who = handle_object(found[i]);
                s32 part = handle_part(found[i]);

                if (is_hero(who)) {
                    send_message_8(who, part, id, 0x16, 0x1000A, tip, way);
                } else if (!is_same(found[i], id)) {
                    send_message_8(who, part, id, 0xB, 0x1000A, tip, way);
                }
            }
        }
    } else if (step == 1) {
        work->count++;
        if (work->count < 0x3C) {
            s128 at = vec_lerp(func_00207D60(mover), work->goal, 0.075f);

            func_00207D68(mover, find_ground(at, 35.0f));
            func_00208668(mover);
        } else {
            work->unk14 = 0;
            work->count = 0;
            func_001FEE68(self, 2);
            return func_001100F0(self, events);
        }
    } else if (step == 2) {
        work->count++;
        if (work->count > work->frames) {
            func_001FEE68(self, 3);
            return func_001100F0(self, events);
        }
    } else {
        return 3;
    }
    func_001E0D48(sound, 4);
    return 1;
}
