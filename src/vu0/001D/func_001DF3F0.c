#include "common.h"
#include "script_stack.h"

void func_00112AB0(s32, s128, s128, s128);

void func_001DF3F0(s32 arg0) {
    func_00112AB0(arg0, script_arg(1), script_arg(2), script_arg(3));
}
