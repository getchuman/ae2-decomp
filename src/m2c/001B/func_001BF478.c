#include "common.h"

void func_001BE2B8(s32);
s32 func_0021DA88(void);
extern s32 D_0054A900[];

void func_001BF478(void) {
    s32 temp_v0;

    temp_v0 = func_0021DA88();
    if (temp_v0 == 0) {
        goto block_6;
    }
    if (temp_v0 != 3) {
        goto block_4;
    }
    func_001BE2B8(6);
    return;
block_4:
    D_0054A900[0] = 2;
    func_001BE2B8(3);
    return;
block_6:
    return;
}
