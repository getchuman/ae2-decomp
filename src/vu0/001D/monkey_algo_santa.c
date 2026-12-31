#include "common.h"
#include "script_stack.h"

void monkey_base_santa(s32, s128);

void monkey_algo_santa(s32 arg0) {
    monkey_base_santa(arg0, script_arg(1));
}
