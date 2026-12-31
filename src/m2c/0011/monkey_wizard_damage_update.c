#include "common.h"
#include "version.h"

void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E4528(s32);
void func_001FE610(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_count(s32);
s32 monkey_vital(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_wizard_damage_update(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s7 = monkey_lamp(temp_v0);
    temp_s2 = monkey_count(temp_v0);
    temp_s5 = monkey_vital(temp_v0);
    temp_s6 = func_001FEE58(arg0);
    temp_s4 = monkey_sensor(temp_v0);
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0) {
        func_001DFE58(temp_s2, -1);
        func_001E4528(temp_s5);
        func_001FE610(temp_v0, FRAMES_DOWN(*(s32 *)temp_s6));
        return 2;
    }
    if (func_001E32C0(temp_s4) & 2) {
        func_001E32A8(temp_s4, 1);
    }
    func_001E0D18(temp_s7, 4);
    return 1;
}
