#include "common.h"

s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_model(s32);
void monkey_task_run(s32, s32);
s128 body_place(s32);
s32 func_002021D0(s32, s128, f32);
void func_001FE640(s32, s32, s32);
s32 box_touches_ball(s32, s128, f32);
s32 monkey_task_has_child(s32);

s32 monkey_traverse_update(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 obj = monkey_model(owner);
    s128 pos;

    monkey_task_run(arg0, arg1);
    pos = body_place(obj);
    if (work[3] != 0) {
        if (work[1] != 0 && !func_002021D0(work[1], pos, 3.0f)) {
            func_001FE640(owner, 0, work[0]);
            work[1] = 0;
        }
        if (work[2] != 0 && (work[1] == 0 || !box_touches_ball(work[1], pos, 3.0f)) && func_002021D0(work[2], pos, 3.0f)) {
            func_001FE640(owner, work[2], 0);
            work[1] = 0;
            work[2] = 0;
        }
    } else if (work[2] != 0 && func_002021D0(work[2], pos, 3.0f)) {
        func_001FE640(owner, work[2], 0);
        work[2] = 0;
    }
    return monkey_task_has_child(arg0) ? 1 : 2;
}
