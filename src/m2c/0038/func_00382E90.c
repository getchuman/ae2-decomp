#include "common.h"

void func_00382D60(s32, s32, s32);
s32 func_00382E88(void);

void func_00382E90(s32 arg0) {
    if (func_00382E88() != 0) {
        goto block_2;
    }
    func_00382D60(arg0, 0, -1);
block_2:
    return;
}
