#include "common.h"
#include "script_stack.h"

void monkey_base_acrobat(s32, s128, s128);

void monkey_algo_acrobat(s32 arg0) {
    monkey_base_acrobat(arg0, script_arg(1), script_arg(2));
}
