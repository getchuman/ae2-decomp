#include "common.h"

void func_001BE2B8(s32);
void func_001BE380(s32);
s32 func_001C7758(void);
s32 func_0023E6A0(void);

void func_001BF588(void) {
    if (func_0023E6A0() == 0) {
        goto block_3;
    }
    func_001BE2B8(2);
    return;
block_3:
    if (func_001C7758() != 0) {
        goto block_6;
    }
    func_001BE380(0);
    return;
block_6:
    return;
}
