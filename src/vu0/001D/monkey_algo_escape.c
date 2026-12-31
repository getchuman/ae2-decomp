#include "common.h"
#include "script_stack.h"

void monkey_base_default(s32, s128, s128, s128, s32);

void monkey_algo_escape(s32 arg0) {
    monkey_base_default(arg0, script_arg(1), script_arg(2), script_arg(3), 3);
}
