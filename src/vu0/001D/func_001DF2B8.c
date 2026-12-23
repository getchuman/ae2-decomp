#include "common.h"
#include "script_stack.h"

void func_00111400(s32, s128, s128);

void func_001DF2B8(s32 arg0) {
    func_00111400(arg0, script_arg(1), script_arg(2));
}
