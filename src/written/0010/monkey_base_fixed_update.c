#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void monkey_anim(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_lamp(s32);
void func_001FECA0(s32, s128);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

extern M2C_UNK D_004E6120[];

s32 monkey_base_fixed_update(s32 arg0, s32 arg1) {
    s32 actor = monkey_task_owner(arg0);
    s32 channel = monkey_lamp(actor);
    s32 table = monkey_get_config(actor);
    s32 work = func_001FEE58(arg0);
    s32 phase = monkey_task_step(arg0);
    s32 flags = monkey_sensor(actor);
    s32 next;
    s32 mask;

    if (phase == 0) {
        next = M2C_FIELD(work, s32 *, 0);
        mask = 0;
        if (next == 8) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD(table, s128 *, 0x110), 0, 0);
                func_001E32A8(flags, 1);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 4) & 4) {
            mask = 3;
            next = 8;
        } else if (next == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD(table, s128 *, 0x30), 0, 0);
            }
            if (func_001E32C0(flags) & 2) {
                mask = 1;
                next = 6;
            }
        } else if (next == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                if (random_unit() < 0.5f) {
                    monkey_anim(arg0, M2C_FIELD(table, s128 *, 0x40), 0, 0);
                } else {
                    monkey_anim(arg0, M2C_FIELD(table, s128 *, 0x50), 0, 0);
                }
            }
            if (func_001E32C0(flags) & 8) {
                func_001E32C8(flags, 8);
            }
            if (func_001E32C0(flags) & 1) {
                mask = 1;
                next = 7;
            }
        } else if (next == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD(table, s128 *, 0x80), 0, 0);
                func_001FECA0(actor, M2C_FIELD((void *)D_004E6120, s128 *, 0));
                func_001E32A8(flags, 1);
            }
            next = 1;
        } else if (next == 7) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_anim(arg0, M2C_FIELD(table, s128 *, 0x90), 0, 0);
                func_001E32A8(flags, 0);
            }
            next = 0;
        }
        monkey_task_run(arg0, arg1 | mask);
        if (monkey_task_has_child(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0) == 8) {
                M2C_FIELD(work, s32 *, 4) &= ~4;
            }
            M2C_FIELD(work, s32 *, 0) = next;
            return monkey_base_fixed_update(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0) == 1) {
            func_001E0D18(channel, 3);
        } else if (M2C_FIELD(work, s32 *, 0) == 6 || M2C_FIELD(work, s32 *, 0) == 8) {
            func_001E0D18(channel, 4);
        }
        return 1;
    }
    return 3;
}
