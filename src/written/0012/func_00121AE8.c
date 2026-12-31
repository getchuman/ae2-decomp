#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

/* The types and names in this file are guesses. The order of loads and stores shows that the fields have different types. */
typedef struct Link Link;
typedef struct Node Node;
typedef struct Way Way;

typedef struct {
    Node *unk0;
    Link *unk4;
    s32 unk8[2];
    s32 goal[4];        /* 0x10 a vector */
    s32 speed;          /* 0x20 */
    s32 unk24[3];
} Params;

typedef struct {
    Link *unk0;
    Node *unk4;
    Node *unk8;
    Way *unkC;
} Work;

void func_00101EF0(s32, s128, s128, Node *, s32);
void func_001027E0(s32, s128, Node *);
void func_00121098(s32, Way *, Node *, s32);
void func_00121318(s32, Way *, Node *, Node *, s32);
void func_00121700(s32, Way *, Node *, Node *, s32);
void func_00121AA8(s32, Way *, Node *);
s32 func_001C5930(s32, s128 *, s32);
s32 func_001D3428(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
void func_001FE640(s32, Node *, s32);
/* matching device: four getters are declared pure, so that the compiler may move them. */
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00201638(s32);
s32 func_002016F0(Way *);
s128 func_00201CE8(Node *);
Node *func_00202078(Link *, s32 *);
s32 func_002020B8(Link *);
Way *func_002020C0(Link *);
s32 func_002021D0(Node *, s128, f32);
s128 func_00207D60(s32) __attribute__((pure));

static inline s32 hit_flags(s64 item) {
    return func_001DB9E0((s32) item);
}

/* Bit 0 of the things at the middle of a box together, or 0 if one of them has bit 1. */
static inline s32 all_open(Node *box, f32 radius) {
    s64 hits[0x20];
    s32 i = 0;
    s32 result = 0;
    s32 count = func_001D3428(func_00201CE8(box), radius, 0x80, hits, 0x20);

    for (; i < count; i++) {
        s32 flags = hit_flags(hits[i]);

        if (flags & 2) {
            return 0;
        }
        result |= flags & 1;
    }
    return result;
}

/* Starts an action: copies its parameters and picks the way to the next node or goal. The purpose is a guess. */
s32 func_00121AE8(s32 arg0, s32 arg1) {
    Params params;
    s32 kind;
    s32 found_kind;
    Node *node;
    s128 pos;
    s128 from;
    s32 near;
    f32 distance;
    f32 gap;
    s128 found;
    s128 place;
    s32 owner = func_001FEE50(arg0);
    Work *work = (Work *) func_001FEE58(arg0);
    s32 body = func_001FE678(owner);
    Params *in;

    params = *(Params *) func_001FEE58(arg0);
    /* matching device: the speed is read through a second pointer. */
    in = &params;
    work->unk0 = params.unk4;
    work->unk4 = params.unk0;
    node = func_00202078(params.unk4, &kind);
    /* matching device: the kind is read before the store. */
    found_kind = kind;
    work->unk8 = node;
    if (found_kind == 1) {
        Way *link = func_002020C0(params.unk4);

        work->unkC = link;
        if (arg1 & 0x20) {
            func_00121AA8(arg0, link, work->unk4);
        } else if (all_open(work->unk8, 0.0f)) {
            func_00121318(arg0, work->unkC, work->unk4, work->unk8, in->speed);
        } else if (func_00201638(func_002016F0(work->unkC)) & 0x100) {
            func_00121700(arg0, work->unkC, work->unk4, work->unk8, in->speed);
        } else {
            func_00121098(arg0, work->unkC, work->unk4, in->speed);
        }
    } else {
        s128 goal = *(s128 *) params.goal;

        work->unkC = 0;
        if (vec_is_zero(goal)) {
            func_001C5930(func_002020B8(params.unk4), &found, 1);
            place = found;
        } else {
            place = goal;
        }
        pos = func_00207D60(body);
        from = pos;
        near = func_002021D0(work->unk8, pos, 0.0f);
        if (near) {
            /* matching device: a loop that runs once, so that the constant is loaded after the distance. */
            do {
                gap = low_float(vec_distance_xz(pos, place));
            } while (0);
            if (gap < 1.53f) {
                place = func_00201CE8(work->unk8);
                distance = vec_x(vec_distance(from, place));
                if (distance > 3.0f) {
                    place = vec_lerp(from, place, 3.0f / distance);
                }
                func_001FE640(owner, work->unk8, 0);
                work->unk4 = work->unk8;
                work->unk8 = 0;
            }
        }
        if (arg1 & 0x20) {
            func_001027E0(arg0, place, work->unk4);
        } else {
            func_00101EF0(arg0, place, 0, work->unk4, in->speed);
        }
    }
    return 1;
}
