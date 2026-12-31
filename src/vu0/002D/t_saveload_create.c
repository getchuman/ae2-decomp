#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

void stage_object_create(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);

s128 t_saveload_create(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_create(arg0, arg1, 0);
    func_00338640(arg0, arg1, 0);
    func_00338730(arg0, arg1, 1);
    func_00338768(arg0, arg1, 2);
    M2C_FIELD(arg1, s128 *, 0x3C0) = script_arg(3);
    return 0;
}
