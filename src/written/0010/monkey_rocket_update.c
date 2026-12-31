#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void monkey_anim(s32, s128, s32, s32);
void object_delete(s32);
void func_001E0D18(s32, s32);
s32 func_001E32F0(s32);
s32 func_001F8B50(s128, s128, s128, s128, s32, s32, s32);
void *monkey_get_profile(s32);
void *monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_lamp(s32);
void *monkey_marks(s32);
s32 monkey_id(s32);
s32 monkey_task_owner(s32);
void *func_001FEE58(s32);
s32 monkey_task_has_child(s32);
void monkey_task_run(s32, s32);
void *func_002087A8(s32);
extern s128 D_004E5E00[];
extern s32 D_00534540;

s32 monkey_rocket_update(s32 arg0, s32 arg1) {
    s128 *basis;
    s32 limit;
    s32 owner;
    s32 sp0;
    s128 temp_s0;
    s128 temp_s1_2;
    s32 temp_fp;
    s32 temp_s7;
    s32 temp_v0_2;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s6;

    owner = monkey_task_owner(arg0);
    sp0 = monkey_lamp(owner);
    temp_s1 = monkey_get_config(owner);
    temp_s3 = func_001FEE58(arg0);
    temp_s2 = monkey_marks(owner);
    temp_s6 = monkey_get_profile(owner);
    temp_fp = monkey_id(owner);
    temp_s7 = monkey_sensor(owner);
    if (monkey_task_has_child(arg0) == 0) {
        if (arg1 & 3) {
            return 2;
        }
        monkey_anim(arg0, M2C_FIELD(temp_s1, s128 *, 0x240), 0, 0);
    }
    if (arg1 & 0x10) {
        M2C_FIELD(temp_s3, s32 *, 0) = (s32) M2C_FIELD(temp_s6, s32 *, 0x2E8);
    }
    if (M2C_FIELD(temp_s3, s32 *, 0) != 0) {
        if (M2C_FIELD(temp_s3, s32 *, 4) == 0) {
            basis = D_004E5E00;
            temp_s1_2 = mat_apply(func_002087A8(M2C_FIELD(temp_s2, s32 *, 0x28)), unit_w());
            temp_s0 = vec_axis_y();
            object_delete(func_001F8B50(*basis, temp_s1_2, temp_s0, M2C_FIELD(temp_s6, s128 *, 0x2F0), 0x16, func_001E32F0(temp_s7), temp_fp));
        }
        limit = D_00534540;
        temp_v0_2 = M2C_FIELD(temp_s3, s32 *, 4) + 1;
        M2C_FIELD(temp_s3, s32 *, 4) = temp_v0_2;
        if (temp_v0_2 == limit) {
            M2C_FIELD(temp_s3, s32 *, 4) = 0;
            M2C_FIELD(temp_s3, s32 *, 0) = (s32) (M2C_FIELD(temp_s3, s32 *, 0) - 1);
        }
    }
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) != 0) {
        func_001E0D18(sp0, 4);
        return 1;
    }
    return 2;
}
