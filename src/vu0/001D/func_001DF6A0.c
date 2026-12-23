#include "common.h"
#include "script_stack.h"

void func_0010AD48(s32, s128, s128, s128, s32);
void func_001E0D48(s32, s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);

void func_001DF6A0(s32 arg0) {
    func_0010AD48(arg0, script_arg(1), script_arg(2), script_arg(3), 4);
    func_001E0D48(func_001FE688(func_001FEE50(arg0)), 3);
}
