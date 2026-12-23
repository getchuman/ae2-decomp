#include "common.h"
s32 func_001FE628(s32);
s32 func_001FE630(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 *func_001FEE58(s32);
s32 func_002020C8(s32, s128, f32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32);
static inline s32 is_near(s32 goal, s128 at, f32 range) { return func_002020C8(goal, at, range); }
static inline void set_goal(s32 owner, s32 goal) { func_001FE640(owner, goal, 0); }

void func_00106DA0(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 goal = func_001FEE58(arg0)[12];
    s128 at;

    if (goal == 0) {
        return;
    }
    at = func_00207D60(func_001FE678(owner));
    if (is_near(goal, at, 3.0f)) {
        set_goal(owner, goal);
        return;
    }
    goal = func_001FE630(owner);
    if (goal == 0) {
        return;
    }
    if (is_near(goal, at, 3.0f)) {
        return;
    }
    goal = func_00202290(func_001FE628(owner), at);
    if (goal == 0) {
        return;
    }
    set_goal(owner, goal);
}
