#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_001DFE58(s32, s32);
s128 func_001E0950(s32, s32, s128);
void func_001E0D18(s32, s32);
void func_001E4528(s32);
s32 monkey_boxes(s32) __attribute__((pure));
s32 monkey_box(s32) __attribute__((pure));
void func_001FE640(s32, s32, s32);
s32 monkey_count(s32) __attribute__((pure));
s32 monkey_vital(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_marks(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_updates(s32) __attribute__((pure));
s32 box_touches_ball(s32, s128, f32);
s32 region_find(s32, s128);
s128 body_place(s32) __attribute__((pure));
s128 body_set_place(s32, s128);
s32 func_00208700(s32, s32) __attribute__((pure));
static inline s32 is_near(s32 who, s128 at) {
    return box_touches_ball(who, at, 3.0f);
}

s32 monkey_slip_update(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 a = monkey_lamp(owner);
    s32 b = monkey_count(owner);
    s32 c = monkey_vital(owner);
    s32 work = func_001FEE58(arg0);
    s32 time = monkey_task_updates(arg0);
    s32 d = monkey_marks(owner);
    s32 body = monkey_model(owner);
    s32 limit = func_00208700(body, 0);
    s32 target;

    if (time < limit) {
        f32 left = 1.0f - ((f32) time + 1.0f) / (f32) limit;

        body_set_place(body, vec_lerp(M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s128 *, 0), left * left));
        func_001E0D18(a, 4);
        M2C_FIELD(work, s128 *, 0x20) = func_001E0950(body, d, M2C_FIELD(work, s128 *, 0x20));
        return 1;
    }
    if (time < M2C_FIELD(work, s32 *, 0x34)) {
        M2C_FIELD(work, s128 *, 0x20) = func_001E0950(body, d, M2C_FIELD(work, s128 *, 0x20));
        return 1;
    }
    target = M2C_FIELD(work, s32 *, 0x30);
    if (target != 0) {
        s128 at = body_place(monkey_model(owner));

        if (is_near(target, at) != 0) {
            func_001FE640(owner, target, 0);
        } else {
            target = monkey_box(owner);
            if (target != 0 && is_near(target, at) == 0) {
                target = region_find(monkey_boxes(owner), at);
                if (target != 0) {
                    func_001FE640(owner, target, 0);
                }
            }
        }
    }
    func_001DFE58(b, -1);
    func_001E4528(c);
    return 3;
}
