#include "common.h"
#include "m2c_macros.h"

s32 monkey_wizard_teleport_start(s32);
s32 monkey_wizard_teleport_update(s32, s32);
void monkey_wizard_teleport_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6FD0[];

#include "vu0.h"

s128 func_001E32E8(s32) __attribute__((pure));
s128 body_place(s32) __attribute__((pure));
s32 monkey_wizard_free_pair(s32, s32, s32);
s32 func_001DFE18(s32) __attribute__((pure)) __attribute__((pure));
s32 monkey_get_config(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_count(s32) __attribute__((pure));
s32 monkey_vital(s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 body_set_motion(s32, s128);
void monkey_wizard_summon(s32, s32, s32);
void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
void func_001E4528(s32);
s32 func_00207F30(s32, s128);

void monkey_wizard_teleport(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6FD0, 0, (s32) monkey_wizard_teleport_start, (s32) monkey_wizard_teleport_update, (s32) monkey_wizard_teleport_end);
}

s32 monkey_wizard_escape_update(s32 arg0, s32 arg1) {
    s32 x;
    s32 y;
    s32 owner;
    s32 a;
    s32 data;
    s32 anim;
    s32 c;
    s32 work;
    s32 body;
    s32 b;
    s32 cmd;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    data = monkey_get_config(owner);
    anim = monkey_count(owner);
    c = monkey_vital(owner);
    work = func_001FEE58(arg0);
    body = monkey_model(owner);
    b = monkey_sensor(owner);
    if (monkey_task_has_child(arg0) == 0) {
        cmd = func_001DFE18(anim);
        if (cmd == 1) {
            monkey_wizard_teleport(arg0);
            func_001E4528(c);
        } else if (cmd == 2) {
            if (monkey_wizard_free_pair(M2C_FIELD(work, s32 *, 0), (s32) &x, (s32) &y) != 0) {
                monkey_wizard_summon(arg0, x, y);
                func_001E4528(c);
            }
        } else {
            body_set_motion(body, M2C_FIELD(data, s128 *, 0x30));
        }
        if (cmd != -1) {
            func_001DFE58(anim, cmd);
        }
    }
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0 && (arg1 & 1)) {
        return 2;
    }
    func_001E0D18(a, 3);
    func_00207F30(body, vec_normalize_xz(vec_sub(func_001E32E8(b), body_place(body))));
    return 1;
}
