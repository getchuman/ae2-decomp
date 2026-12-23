#include "common.h"

s32 func_001A4D08(void);
void func_001A5218(void);
void func_001A53B8(s32);
s32 func_001A7F70(void);
extern s32 D_00534EF8;

void func_001BCBD0(void) {
    if (D_00534EF8 != 1) {
        goto block_7;
    }
    if (func_001A4D08() != 0) {
        goto block_4;
    }
    func_001A53B8(7);
    return;
block_4:
    if (func_001A7F70() < 0x1F) {
        goto block_8;
    }
    func_001A5218();
    return;
block_7:
block_8:
    return;
}
