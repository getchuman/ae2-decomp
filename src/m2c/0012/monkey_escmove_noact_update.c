#include "common.h"
#include "m2c_macros.h"

void monkey_walk(s32, s128, s128, s32, s32);
void monkey_swim(s32, s128, s32);
void monkey_traverse(s32, s32, s32, s128, s32);
s32 func_00122068(s32, s128);
void func_001E0D18(s32, s32);
s32 func_001E26B8(s32, s128, s128, s32);
void func_001E2728(s32);
s32 func_001E2768(s32, s32);
s128 func_001E27C0(s32, s32, s32);
void func_001E32E0(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_box(s32);
s32 func_001FE638(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_lamp(s32);
s32 monkey_task(s32);
s32 monkey_task_owner(s32);
s32 monkey_task_step(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s32 monkey_task_callback11C(s32, s32);
s128 body_place(s32);

s32 monkey_escmove_noact_update(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_v0_2;
    s128 temp_v0_3;
    s128 temp_v0_4;
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s4;
    s32 var_v0;

    temp_v0 = monkey_task_owner(arg0);
    M2C_FIELD(sp, s32 *, 0x10) = monkey_lamp(temp_v0);
    temp_s0 = monkey_task_step(arg0);
    temp_s7 = monkey_get_profile(temp_v0);
    temp_s6 = monkey_model(temp_v0);
    temp_fp = monkey_sensor(temp_v0);
    if (arg1 & 3) {
        var_v0 = 2;
        if (monkey_task_has_child(arg0) != 0) {
            goto block_2;
        }
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
block_2:
    var_v0 = 3;
    if (temp_s0 == 0) {
        if (monkey_task_has_child(arg0) == 0) {
            var_s4 = 0;
            temp_s2 = monkey_box(temp_v0);
            var_s0 = func_001FE638(temp_v0);
            temp_v0_2 = body_place(temp_s6);
            M2C_FIELD(sp, s128 *, 0x0) = 0;
            if (temp_s2 != 0) {
                var_s4 = func_001E26B8(temp_s2, temp_v0_2, M2C_FIELD(temp_s7, s128 *, 0), 0);
                monkey_task_callback11C(monkey_task(temp_v0), var_s4);
                temp_s0_2 = func_001E2768(var_s4, (s32) sp);
                var_s0 = (func_00122068(temp_v0, M2C_FIELD(sp, s128 *, 0x0)) != 0) ? 0 : temp_s0_2;
            }
            if (var_s0 != 0) {
                monkey_traverse(arg0, temp_s2, var_s0, M2C_FIELD(sp, s128 *, 0x0), 1);
            } else if (arg1 & 0x20) {
                temp_v0_3 = func_001E27C0(var_s4, temp_s2, 6);
                M2C_FIELD(sp, s128 *, 0x0) = temp_v0_3;
                monkey_swim(arg0, temp_v0_3, temp_s2);
            } else {
                temp_v0_4 = func_001E27C0(var_s4, temp_s2, 6);
                M2C_FIELD(sp, s128 *, 0x0) = temp_v0_4;
                monkey_walk(arg0, temp_v0_4, 0, temp_s2, 1);
            }
            if (var_s4 != 0) {
                func_001E2728(var_s4);
            }
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            return monkey_escmove_noact_update(arg0, arg1);
        }
        func_001E0D18(M2C_FIELD(sp, s32 *, 0x10), 3);
        func_001E32E0(temp_fp, 1);
        var_v0 = 1;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
