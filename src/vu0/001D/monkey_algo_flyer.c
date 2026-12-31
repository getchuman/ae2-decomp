#include "common.h"
#include "script_stack.h"

void monkey_base_flyer(s32, s128);

void monkey_algo_flyer(s32 arg0) {
    monkey_base_flyer(arg0, script_arg(1));
}
