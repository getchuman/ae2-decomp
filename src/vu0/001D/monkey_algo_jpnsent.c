#include "common.h"
#include "script_stack.h"

void monkey_base_jpnsent(s32, s128, s128);

void monkey_algo_jpnsent(s32 arg0) {
    monkey_base_jpnsent(arg0, script_arg(1), script_arg(2));
}
