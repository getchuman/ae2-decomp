#include "common.h"
#include "vu0.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00201620(s32);
s128 func_00201628(s32);
s32 func_00201638(s32);
s32 func_002016F0(s32);
s128 body_place(s32);

extern f32 D_00534098[];

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Params;

/* The game copies the parameters without relying on their alignment, but reads them as whole words. */
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} __attribute__((packed)) Loose;

typedef union {
    Params params;
    Loose loose;
} Copy;


typedef struct {
    Params params;
    void *node;
    s32 unk10;
    s32 unk14;
} State;

s32 monkey_tracenav_start(s32 arg0) {
    s32 actor = monkey_task_owner(arg0);
    State *state = (State *) func_001FEE58(arg0);
    s32 body = monkey_model(actor);
    Copy copy;
    Params *params;
    s32 node;

    copy.loose = ((Copy *) func_001FEE58(arg0))->loose;
    params = &copy.params;
    node = func_002016F0(copy.params.a);
    if (copy.params.b == 0) {
        s32 nearest = 0;
        s128 pos = body_place(body);
        f32 best = D_00534098[0];

        while (node != 0) {
            f32 distance = vec_x(vec_distance(func_00201628(node), pos));

            if (distance < best) {
                best = distance;
                nearest = node;
            }
            node = func_00201620(node);
        }
        node = nearest;
        if (func_00201638(node) == 0 && func_00201620(node) != 0) {
            s32 next = func_00201620(node);
            s128 place = func_00201628(node);

            if (vec_x(vec_dot(vec_normalize_xz(vec_sub(func_00201628(next), place)), vec_normalize_xz(vec_sub(place, pos)))) < 0.0f) {
                node = next;
            }
        }
    }
    {
        s32 a = params->a, b = params->b, c = params->c;

        state->node = node;
        state->params.a = a;
        state->params.b = b;
        state->params.c = c;
    }
    state->unk10 = 0;
    state->unk14 = 0;
    return 1;
}
