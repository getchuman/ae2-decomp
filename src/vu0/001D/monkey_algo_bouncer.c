#include "common.h"
#include "script_stack.h"

void monkey_base_bouncer(s32, s128, s128, s128);

void monkey_algo_bouncer(s32 arg0) {
    monkey_base_bouncer(arg0, script_arg(1), script_arg(2), script_arg(3));
}
