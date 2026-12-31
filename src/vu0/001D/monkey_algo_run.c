#include "common.h"
#include "script_stack.h"

void monkey_base_run(s32, s128, s128, s128);

void monkey_algo_run(s32 arg0) {
    monkey_base_run(arg0, script_arg(1), script_arg(2), script_arg(3));
}
