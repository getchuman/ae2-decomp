#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001E0D18(s32, s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s128 body_place(s32);
void body_set_direction(s32, s128);
s32 player_first(void);

s32 monkey_flamer_standby_update(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s3 = monkey_lamp(temp_v0);
    temp_s2 = monkey_model(temp_v0);
    var_v0 = 2;
    if (!(arg1 & 3)) {
        temp_s0 = M2C_FIELD(player_first(), s128 *, 0x10);
        body_set_direction(temp_s2, vec_drop_y(vec_sub(temp_s0, body_place(temp_s2))));
        func_001E0D18(temp_s3, 3);
        var_v0 = 1;
    }
    return var_v0;
}
