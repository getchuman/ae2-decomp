#include "common.h"
#include "script_stack.h"

void monkey_base_gondola(s32, s128);

void monkey_algo_gondola(s32 arg0) {
    monkey_base_gondola(arg0, script_arg(1));
}
