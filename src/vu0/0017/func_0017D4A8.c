#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void func_0017E610(s32, s32, s32, s32, s32, s32);
s32 model_queue_add(s32);

void func_0017D4A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    mat_copy(arg1, arg3);
    M2C_FIELD(arg1, f32 *, 0x48) = (f32) arg2;
    model_queue_add(arg1);
    func_0017E610(arg0, arg1, 0, 0, 0, 0);
}
