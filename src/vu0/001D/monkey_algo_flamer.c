#include "common.h"
#include "script_stack.h"

void monkey_base_flamer(s32, s128);

void monkey_algo_flamer(s32 arg0) {
    monkey_base_flamer(arg0, script_arg(2));
}
