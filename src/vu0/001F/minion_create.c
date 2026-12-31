#include "common.h"
#include "script_stack.h"

s32 object_work(s32, s32);
s32 minion_work_size(void);
s32 minion_work_init(s32, s32, s32);
s32 minion_find_states(s128);
void minion_kind_init(s32, s32, s32, s128);

s32 minion_create(s32 arg0) {
    s128 temp_s2;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_v0;

    temp_s2 = script_arg(0);
    temp_s3 = object_work(arg0, minion_work_size() + 0x50);
    temp_s0 = temp_s3 + 0x50;
    var_v0 = minion_work_init(arg0, temp_s0, minion_find_states(temp_s2));
    if (var_v0 != 0) {
        return var_v0;
    }
    minion_kind_init(arg0, temp_s0, temp_s3, temp_s2);
    var_v0 = 0;
    return var_v0;
}
