#include "common.h"
#include "script_stack.h"

void monkey_base_matador(s32, s128);

void monkey_algo_matador(s32 arg0) {
    monkey_base_matador(arg0, script_arg(2));
}
