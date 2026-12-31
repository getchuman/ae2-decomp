#include "common.h"
#include "script_stack.h"

void monkey_base_truck(s32, s128);

void monkey_algo_truck(s32 arg0) {
    monkey_base_truck(arg0, script_arg(1));
}
