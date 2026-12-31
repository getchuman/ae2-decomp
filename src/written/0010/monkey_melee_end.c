#include "common.h"
s32 monkey_boxes(s32);
s32 monkey_box(s32);
void func_001FE640(s32, s32, s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 *func_001FEE58(s32);
s32 box_touches_ball(s32, s128, f32);
s32 region_find(s32, s128);
s128 body_place(s32);
static inline s32 is_near(s32 goal, s128 at, f32 range) { return box_touches_ball(goal, at, range); }
static inline void set_goal(s32 owner, s32 goal) { func_001FE640(owner, goal, 0); }

void monkey_melee_end(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 goal = func_001FEE58(arg0)[12];
    s128 at;

    if (goal == 0) {
        return;
    }
    at = body_place(monkey_model(owner));
    if (is_near(goal, at, 3.0f)) {
        set_goal(owner, goal);
        return;
    }
    goal = monkey_box(owner);
    if (goal == 0) {
        return;
    }
    if (is_near(goal, at, 3.0f)) {
        return;
    }
    goal = region_find(monkey_boxes(owner), at);
    if (goal == 0) {
        return;
    }
    set_goal(owner, goal);
}
