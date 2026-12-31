#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
s32 move_path_step(s32, f32);
void body_set_place(s32, s128);
void func_001E32C8(s32, s32);
s128 func_00200518(s32);
s32 move_path_is_end(s32);

s32 monkey_sensor(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_skier_lift_update(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 a = monkey_model(owner);
    s32 b = monkey_sensor(owner);

    if (move_path_is_end(M2C_FIELD(work, s32 *, 0)) != 0) {
        return 2;
    }
    move_path_step(M2C_FIELD(work, s32 *, 0), PER_FRAME(1.0f));
    body_set_place(a, func_00200518(M2C_FIELD(work, s32 *, 0)));
    func_001E32C8(b, 6);
    return 1;
}
