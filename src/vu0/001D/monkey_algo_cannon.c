#include "common.h"
#include "script_stack.h"

void monkey_base_cannon(s32, s128, s128);

void monkey_algo_cannon(s32 arg0) {
    monkey_base_cannon(arg0, script_arg(1), script_arg(3));
}
