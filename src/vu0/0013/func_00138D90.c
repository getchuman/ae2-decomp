#include "common.h"
#include "vu0.h"

s128 boss_place(s32);
s128 name_table_value(s32, s128);

s128 func_00138D90(s32 arg0, s128 arg1) {
    s128 temp_s0;

    temp_s0 = name_table_value(arg0, arg1);
    return vec_sub(boss_place(arg0), temp_s0);
}
