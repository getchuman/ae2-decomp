#include "common.h"
#include "m2c_macros.h"

s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_sensor(s32);
s32 monkey_task_has_child(s32);
void monkey_damage(s32, s128, s32);
s32 func_001E32A0(s32) __attribute__((pure));
void monkey_water(s32);
void monkey_idle(s32, s128);
s32 func_001E32C0(s32);
void monkey_matador_escape(s32);
void monkey_alert(s32, s32);
void monkey_surprise(s32);
void monkey_relax(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_base_matador_update(s32 arg0, s32 arg1) {
    s32 self, work, state, target, next, turn, r;
    self = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    target = monkey_sensor(self);
    if (state == 0) {
        next = M2C_FIELD(work, s32 *, 0x20);
        turn = 0;
        if (next == 8) {
            if (monkey_task_has_child(arg0) == 0) monkey_damage(arg0, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD(work, s32 *, 0x24));
            next = func_001E32A0(target) == 1 ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x24) & 6) {
            turn = 3;
            next = 8;
        } else if (next == 4) {
            if (monkey_task_has_child(arg0) == 0) monkey_water(arg0);
            next = func_001E32A0(target) == 1 ? 1 : 5;
        } else if (M2C_FIELD(work, s32 *, 0x24) & 0x80) {
            turn = 3;
            next = 4;
        } else if (next == 0) {
            if (monkey_task_has_child(arg0) == 0) monkey_idle(arg0, M2C_FIELD(work, s128 *, 0));
            if (func_001E32C0(target) & 2) {
                turn = 1;
                next = 6;
            } else if (func_001E32C0(target) & 4) {
                turn = 1;
                next = 5;
            }
        } else if (next == 1) {
            if (monkey_task_has_child(arg0) == 0) monkey_matador_escape(arg0);
            if (func_001E32C0(target) & 1) {
                turn = 1;
                next = 7;
            }
        } else if (next == 5) {
            if (monkey_task_has_child(arg0) == 0) monkey_alert(arg0, 1);
            next = 0;
        } else if (next == 6) {
            if (monkey_task_has_child(arg0) == 0) monkey_surprise(arg0);
            next = 1;
        } else if (next == 7) {
            if (monkey_task_has_child(arg0) == 0) monkey_relax(arg0);
            next = 0;
        }
        monkey_task_run(arg0, arg1 | turn);
        if (monkey_task_has_child(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0x20) = next;
            return monkey_base_matador_update(arg0, arg1);
        }
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x24) &= 0x121;
    return 1;
}
