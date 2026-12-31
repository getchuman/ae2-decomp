#include "common.h"
#include "mmi.h"

typedef union {
    s128 q;
    s32 w[4];
} Name;
typedef struct {
    s32 name[4];
    s32 time;
    s32 flags;
    s32 unk18[2];
} Params;

s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_model(s32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
void func_00208660(s32);

s32 monkey_anim_start(s32 task) {
    s32 owner = monkey_task_owner(task);
    s32 *work = (s32 *)func_001FEE58(task);
    s32 object = monkey_model(owner);
    Params params = *(Params *)func_001FEE58(task);

    *work = body_set_motion(object, ((Name *)params.name)->q);
    if (params.time != 0) {
        *work = params.time;
    }
    if (params.flags & 1) {
        body_set_motion_time(object, 0.0f);
        func_00208660(object);
    }
    return 1;
}
