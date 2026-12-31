#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

void monkey_imove(s32, s128, s128, s32, s32);
s128 direction_from_angles(s128);
s32 func_001DA648(void) __attribute__((pure));
s128 monkey_inst_next(void);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_step(s32) __attribute__((pure));
void monkey_task_set_step(s32, s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
extern M2C_UNK D_004E7180[];

s32 monkey_inst_update(s32 arg0, s32 arg1) {
    s128 v[4];
    s32 owner;
    s32 work;
    s32 state;
    s32 b;
    s128 p;
    s128 q;
    s32 kind;
    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    state = monkey_task_step(arg0);
    b = monkey_sensor(owner);
    if ((arg1 & 3) && monkey_task_has_child(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            settings_select(func_001DA648(), M2C_FIELD((void *) D_004E7180, s128 *, 0), M2C_FIELD(work, s128 *, 0x0));
            settings_next();
            setting_value(NAME("class"));
            p = setting_value(NAME("pos"));
            q = direction_from_angles(setting_value(NAME("rot")));
            kind = low_word(setting_value(NAME("flag")));
            v[0] = setting_value(NAME("anim0"));
            v[1] = setting_value(NAME("anim1"));
            v[2] = setting_value(NAME("anim2"));
            v[3] = setting_value(NAME("anim3"));
            M2C_FIELD(work, s128 *, 0x10) = monkey_inst_next();
            settings_deselect();
            monkey_imove(arg0, p, q, (s32) v, kind);
        }
        if (func_001E32C0(b) & 8) {
            func_001E32C8(b, 8);
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0x10)) != 0) {
                M2C_FIELD(work, s128 *, 0x0) = M2C_FIELD(work, s128 *, 0x10);
            } else {
                monkey_task_set_step(arg0, 1);
            }
            return monkey_inst_update(arg0, arg1);
        }
        return 1;
    }
    return 3;
}
