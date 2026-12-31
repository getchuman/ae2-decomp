#include "common.h"
#include "vu0.h"

void func_001E0140(s32, s32, s128);
s32 monkey_get_profile(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 body_set_motion(s32, s128);
extern s128 D_004E62A0;
extern s128 D_004E62B0;
extern s128 D_004E62C0;
extern s128 D_004E62D0;
extern s128 D_004E62E0;

s32 monkey_sub_jpnsent_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 *work;
    s32 state;
    s32 a;
    s32 b;

again:
    owner = monkey_task_owner(arg0);
    work = (s32 *) func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    a = monkey_get_profile(owner);
    b = monkey_model(owner);
    if (arg1 & 3) {
        return 2;
    }
    if (state == 0) {
        if (--work[0] <= 0) {
            work[0] = body_set_motion(b, D_004E62A0);
            monkey_task_set_step(arg0, 1);
            goto again;
        }
        return 1;
    } else if (state == 1) {
        if (--work[0] <= 0) {
            work[0] = body_set_motion(b, D_004E62B0);
            work[0] *= random_below(6) + 1;
            func_001E0140(b, a, D_004E62C0);
            monkey_task_set_step(arg0, state + 1);
            goto again;
        }
        return 1;
    } else if (state == 2) {
        if (--work[0] <= 0) {
            if (random_below(0x100) & 1) {
                work[0] = body_set_motion(b, D_004E62D0);
                monkey_task_set_step(arg0, state - 1);
            } else {
                work[0] = body_set_motion(b, D_004E62E0);
                func_001E0140(b, a, 0);
                monkey_task_set_step(arg0, 0);
            }
            goto again;
        }
        return 1;
    } else {
        return 3;
    }
}
