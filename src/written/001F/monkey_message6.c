#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001C6028(s128, s128, s32, s32, f32);
s32 monkey_marks(s32);
s32 monkey_id(s32);
s32 monkey_task(s32);
s32 monkey_task_callback118(s32);
s32 func_002087A8(s32);

extern f32 D_00534520;

void monkey_message6(s32 arg0, s32 arg1) {
    s32 task = M2C_FIELD(arg1, s32 *, 0);
    /* Matching device: keep the shared matrix data pointer in s1 across both lookups. */
    register s32 data __asm__("$17") = monkey_marks(task);
    s32 owner = monkey_id(task);
    s128 a = mat_apply((void *) func_002087A8(M2C_FIELD(data, s32 *, 0x2C)), vec_unit_w());
    s128 b = mat_apply((void *) func_002087A8(M2C_FIELD(data, s32 *, 0x30)), vec_unit_w());
    func_001C6028(a, 0, owner, 0x16, D_00534520);
    func_001C6028(b, 0, owner, 0x16, D_00534520);
    monkey_task_callback118(monkey_task(M2C_FIELD(arg1, s32 *, 0)));
}
