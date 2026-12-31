#include "common.h"
#include "script_stack.h"

void monkey_base_falldown(s32, s128);

void monkey_algo_falldown(s32 arg0) {
    monkey_base_falldown(arg0, script_arg(1));
}
