#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "matrix_stack.h"
s128 func_001B28A8(s128, s128);
void func_001B2B10(s128);
s32 func_001CFAD8(s32, s32);
s32 map_find_hulls(s128, f32, s32, s32, s32);
s32 map_hit_line(s128, s128, s32, s32, s32, s64);
s32 func_001DB9E0(s32);
s128 body_set_place(s32, s128);
void func_00208198(s32, s32);

extern M2C_UNK D_00503090[];

/* The names are guesses. */
typedef struct {
    s128 old[2], end[2], speed[2], turn;
    s64 mask;
    s32 model;
} Stick;

static inline s128 slide(s128 from, s128 to) {
    s128 hit;
    s32 kind = map_hit_line(from, to, (s32) &hit, 0, 7, 0);

    if (kind == 2) {
        return *(s128 *) &hit;
    }
    if (kind == 1) {
        return from;
    }
    return to;
}
static inline s32 is_blocked(s128 at, s64 *hits) {
    s32 i, count;
    s32 blocked = 0;

    count = map_find_hulls(at, 0.0f, 0x80, (s32) hits, 0x20);
    for (i = 0; i < count; i++) {
        s64 hit = hits[i];
        s32 flags = func_001DB9E0((s32) hit);

        if (flags & 2) {
            return 0;
        }
        blocked |= flags & 1;
    }
    return blocked;
}
s32 func_001CFDC0(s32 arg0, s32 obj) {
    s32 subject;
    VecUnion length, gap;
    s64 hits[0x20];
    Matrix rot;

#define STICK ((Stick *) obj)
    STICK->old[0] = STICK->end[0];
    STICK->old[1] = STICK->end[1];
    if (map_hit_line(STICK->end[0], STICK->end[1], 0, 0, 0xF, STICK->mask) != 0) {
        STICK->speed[0] = vec_normalize(vec_add(vec_random(), vec_only_y(1.5f)));
        STICK->speed[1] = vec_normalize(vec_add(vec_random(), vec_only_y(1.5f)));
    }
    if (func_001CFAD8(obj, 0) != 0) {
        return -1;
    }
    subject = obj;
    /* Matching device: v0 counts as used up here, and the object gets its register. */
    __asm__("" : "+r"(subject) : "r"(obj) : "$2");
    if (func_001CFAD8(subject, 1) != 0) {
        return -1;
    }
    {
        s128 way = vec_sub(STICK->end[1], STICK->end[0]);

        length.v = vec_length(way);
        if (0.2f < float_abs(length.f[0] - 5.0f)) {
            s128 middle = vec_scale(vec_add(STICK->end[0], STICK->end[1]), 0.5f);
            s128 half = vec_scale(way, 2.5f / length.f[0]);
            s128 next_a = vec_sub(middle, half);
            s128 next_b = vec_add(middle, half);

            s128 step_a = vec_sub(next_a, STICK->end[0]);
            s128 step_b = vec_sub(next_b, STICK->end[1]);
            STICK->speed[0] = vec_add(STICK->speed[0], step_a);
            STICK->speed[1] = vec_add(STICK->speed[1], step_b);
            STICK->end[0] = slide(STICK->end[0], next_a);
            STICK->end[1] = slide(STICK->end[1], next_b);
        }
    }
    {
        gap.v = vec_distance(STICK->end[0], STICK->end[1]);
        if (gap.f[0] > 7.5f) {
            return -1;
        }
    }
    {
        s128 middle = vec_with_w(vec_scale(vec_add(STICK->end[0], STICK->end[1]), 0.5f), 1.0f);

        body_set_place(STICK->model, middle);
        if (is_blocked(middle, hits)) {
            return 1;
        }
    }
    {
        s128 before = vec_sub(STICK->old[1], STICK->old[0]);
        s128 after = vec_sub(STICK->end[1], STICK->end[0]);
        STICK->turn = quat_mul(func_001B28A8(vec_normalize(before), vec_normalize(after)), STICK->turn);
    }
    STICK->turn = quat_normalize(STICK->turn);
    matrix_push();
    matrix_identity();
    matrix_translate(vec_only_y(1.8f));
    {
        Matrix *m = &rot;
        func_001B2B10(STICK->turn);
        mat_store_rotation(m);
        /* Matching device: the address is written out again below. */
        __asm__("" : "+r"(m));
        matrix_multiply(&rot);
    }
    matrix_scale(0.75f);
    matrix_translate(*(s128 *) D_00503090);
    func_00208198(STICK->model, (s32) matrix_top());
    matrix_pop();
    return 0;
}
