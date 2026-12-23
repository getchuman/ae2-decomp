#include "common.h"
#include "mmi.h"

s128 func_00308488(s32);

s32 func_00308418(s128 arg0) {
    s32 var_s1;

    var_s1 = 0;
    goto loop_3;
block_2:
    var_s1 += 1;
loop_3:
    if (var_s1 >= 0x1D) {
        goto block_5;
    }
    if (vec_equal(func_00308488(var_s1), arg0) == 0) {
        goto block_2;
    }
block_5:
    return var_s1;
}
