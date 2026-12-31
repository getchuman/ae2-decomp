#include "common.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32);
void func_00207D38(s32);

void monkey_cyborg_shoot_end(s32 arg0) {
    func_00207D38(monkey_model(monkey_task_owner(arg0)));
}
