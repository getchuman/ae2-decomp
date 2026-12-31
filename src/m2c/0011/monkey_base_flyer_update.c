#include "common.h"
#include "m2c_macros.h"

void monkey_anim(s32, s128, s32, s32);
void monkey_base_default(s32, s128, s128, s128, s32);
void monkey_flyer_escape(s32, s32);
s32 func_001DA8F8(s32);
s128 func_001DA980(s32, s32, s128);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_lamp(s32);
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
extern M2C_UNK D_004E6940[];
extern M2C_UNK D_004E6950[];
extern M2C_UNK D_004E6960[];

s32 monkey_base_flyer_update(s32 arg0, s32 arg1) {
    s32 owner;
    s32 a;
    s32 work;
    s32 state;
    s32 b;
    s32 flags;
    s32 mode;

    owner = monkey_task_owner(arg0);
    a = monkey_lamp(owner);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    b = monkey_sensor(owner);
    if (state == 0) {
        flags = 0;
        mode = M2C_FIELD(work, s32 *, 0x4);
        if (mode == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD((void *) D_004E6940, s128 *, 0), 0, 0);
            }
            if (func_001E32C0(b) & 2) {
                flags = 1;
                mode = 6;
            }
        } else if (mode == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD((void *) D_004E6950, s128 *, 0), 0, 0);
                func_001FECA0(owner, M2C_FIELD((void *) D_004E6960, s128 *, 0));
                func_001E32A8(b, 1);
            }
            mode = 1;
        } else if (mode == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_flyer_escape(arg0, M2C_FIELD(work, s32 *, 0x0));
            }
            if (func_001E32C0(b) & 1) {
                flags = 1;
                mode = 7;
            }
        } else if (mode == 7) {
            mode = 0;
            func_001E32A8(b, 0);
            func_001E32C8(b, 4);
        }
        if (M2C_FIELD(work, s32 *, 0x8) != 0) {
            flags = 2;
        }
        if (func_001E32C0(b) & 8) {
            func_001E32C8(b, 8);
        }
        monkey_task_run(arg0, arg1 | flags);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x8) != 0) {
                monkey_task_set_step(arg0, state + 1);
            } else {
                M2C_FIELD(work, s32 *, 0x4) = mode;
            }
            return monkey_base_flyer_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x4) == 6) {
            func_001E0D18(a, 4);
        }
        return 1;
    }
    if (state == 1) {
        if (monkey_task_has_child(arg0) == 0) {
            if (func_001DA8F8(M2C_FIELD(work, s32 *, 0x0)) != 0) {
                func_001DA980(M2C_FIELD(work, s32 *, 0x0), 0x38, 0);
                M2C_FIELD(work, s32 *, 0x0) = 0;
            }
            monkey_base_default(arg0, 0, 0, 0, 5);
        }
        monkey_task_run(arg0, arg1);
        return 1;
    }
    return 3;
}
