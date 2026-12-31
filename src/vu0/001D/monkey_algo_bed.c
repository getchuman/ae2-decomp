#include "common.h"
#include "script_stack.h"

void monkey_base_bed(s32, s128);

void monkey_algo_bed(s32 arg0) {
    monkey_base_bed(arg0, script_arg(1));
}
