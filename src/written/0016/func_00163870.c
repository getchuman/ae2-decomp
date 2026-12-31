#include "common.h"

typedef struct {
    void *actor;
} Route;

extern s32 D_003B2FE0[8][8];
extern s32 D_003B30E0[8][2];

s32 func_001636B8(Route *);
s32 func_00163670(Route *);
s32 func_00163788(Route *, s128);
s128 func_00163A28(Route *, s32);
f32 boss_distance_to(void *, s128);
s32 func_001636A0(s32);

s32 func_00163870(Route *route, s128 target, s32 *change, s32 *direction) {
    void *actor = route->actor;
    s32 current = func_001636B8(route);
    s32 src = func_00163670(route);
    s32 dst = func_00163788(route, target);
    s32 dir, next;
    f32 first, second;

    *change = 0;
    dir = D_003B2FE0[src][dst];
    if (dir == 3) {
        return -1;
    }
    if (dir == 2) {
        first = boss_distance_to(actor, func_00163A28(route, D_003B30E0[src][0]));
        second = boss_distance_to(actor, func_00163A28(route, D_003B30E0[src][1]));
        dir = first < second ? 0 : 1;
    }
    *direction = dir;
    if (func_001636A0(current) == dst) {
        return -1;
    }
    if (current == -1) {
        next = D_003B30E0[src][dir];
    } else {
        next = current + 1;
        if (next >= 8) {
            next = 0;
        }
        if (!dir) {
            next = current - 1;
            if (next < 0) {
                next = 7;
            }
        }
        if (src != func_00163788(route, func_00163A28(route, next))) {
            *change = 1;
        }
    }
    return next;
}
