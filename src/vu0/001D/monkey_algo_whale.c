#include "common.h"
#include "script_stack.h"

void monkey_base_whale(s32, s128);

void monkey_algo_whale(s32 arg0) {
    monkey_base_whale(arg0, script_arg(1));
}
