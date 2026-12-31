#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

extern s128 D_004E6280[];
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);
s32 func_00208700(s32, s32);
void body_set_motion_time(s32, f32);
s32 player_first(void);
s128 body_place(s32);
void body_set_direction(s32, s128);

s32 monkey_base_chest_start(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 obj = monkey_model(owner);
    s32 n;
    s32 target;

    *work = body_set_motion(obj, D_004E6280[0]);
    n = func_00208700(obj, 0);
    body_set_motion_time(obj, n);
    *work -= n;
    target = player_first();
    body_set_direction(obj, vec_normalize_xz(vec_sub(M2C_FIELD(target, s128 *, 0x10), body_place(obj))));
    return 1;
}
