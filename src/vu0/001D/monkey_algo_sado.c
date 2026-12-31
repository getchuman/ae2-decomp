#include "common.h"
#include "script_stack.h"

void monkey_base_sado(s32, s128);

void monkey_algo_sado(s32 arg0) {
    monkey_base_sado(arg0, script_arg(1));
}
