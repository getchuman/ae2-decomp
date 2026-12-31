#include "common.h"
#include "m2c_macros.h"
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
void func_00207D38(s32);
void effect_kill(s32);

static inline s32 func_001FEE50_b(s32 a0) {
    do { } while (0); /* matching device: empty statement, only moves the instruction order */
    return monkey_task_owner(a0);
}
void monkey_mgun_end(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = func_001FEE50_b(arg0);
    temp_s0 = func_001FEE58(arg0);
    func_00207D38(monkey_model(temp_s1));
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x80);
    if (temp_v0 != 0) {
        effect_kill(temp_v0);
    }
}
