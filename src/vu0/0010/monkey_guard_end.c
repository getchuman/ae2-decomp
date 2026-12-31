#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_flags(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001E0140(s32, s32, s128);

void monkey_guard_end(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;
    s32 body;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    c = monkey_get_profile(owner);
    body = monkey_model(owner);
    if (!(monkey_flags(owner) & 8) && vec_is_nonzero(M2C_FIELD(work, s128 *, 0))) {
        func_001E0140(body, c, 0);
    }
}
