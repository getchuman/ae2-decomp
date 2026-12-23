#include "common.h"

s32 func_00188C88(void);
s32 func_00351348(void);
void func_003513B8(void);

void func_00351380(void) {
    goto loop_3;
block_2:
    func_003513B8();
    func_00188C88();
loop_3:
    if (func_00351348() > 0) {
        goto block_2;
    }
    return;
}
