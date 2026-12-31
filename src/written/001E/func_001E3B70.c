#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void object_delete(s32);
s32 func_001DFE18(s32);
void func_001DFE58(s32, s32);
s32 func_001FC9F0(s128, s128, s128, s128);
s32 monkey_get_profile(s32);
s32 monkey_get_config(s32);
s32 monkey_count(s32);
s32 monkey_model(s32);
s32 monkey_marks(s32);
s128 body_direction(s32);
s128 func_00208468(s32);
s32 body_set_motion(s32, s128);
void *func_002087A8(s32);

s32 func_001E3B70(s32 arg0, s32 arg1, s32 count) {
    s32 data = monkey_get_config(arg0);
    s32 settings = monkey_get_profile(arg0);
    s32 body = monkey_model(arg0);
    s32 state = func_001DFE18(monkey_count(arg0));
    s128 motion = func_00208468(body);

    if (arg1 & 0x60) {
        return -1;
    }
    if (count < 0) {
        if (state == 8 && vec_equal(motion, M2C_FIELD(data, s128 *, 0x50))) {
            count = body_set_motion(body, M2C_FIELD(data, s128 *, 0x260));
            func_001DFE58(monkey_count(arg0), 8);
        }
    } else if (vec_equal(motion, M2C_FIELD(data, s128 *, 0x260))) {
        if (arg1 & 0x10) {
            s128 position = mat_apply(func_002087A8(M2C_FIELD(monkey_marks(arg0), s32 *, 0x10)), vec_unit_w());
            s128 direction = vec_negate(body_direction(body));
            s32 i;

            for (i = 0; i < M2C_FIELD(settings, s32 *, 0x358); i++) {
                object_delete(func_001FC9F0((s128) 0, position, direction, M2C_FIELD(settings, s128 *, 0x360)));
            }
        }
        count--;
        if (count == 0) {
            body_set_motion(body, M2C_FIELD(data, s128 *, 0x50));
        }
    } else {
        count = -1;
    }
    return count;
}
