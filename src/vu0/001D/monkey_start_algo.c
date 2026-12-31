#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

void monkey_base_default(s32, s128, s128, s128, s32);
s32 table_find(s32, s128);
extern s32 D_00536564;

void monkey_start_algo(s32 arg0, s128 arg1) {
    s32 temp_v0;

    temp_v0 = table_find(D_00536564, arg1);
    if (temp_v0 == 0) {
        goto block_2;
    }
    ((M2C_UNK (*)(s32)) temp_v0)(arg0);
    return;
block_2:
    monkey_base_default(arg0, script_arg(1), script_arg(2), script_arg(3), 0);
    return;
}
