#include "common.h"

void func_001CE448(s32);
extern s32 D_005364F0;
extern s32 D_005364F4;

void func_001D30E0(void) {
    s32 temp_v1;

    temp_v1 = D_005364F4 ^ 1;
    D_005364F4 = temp_v1;
    func_001CE448(*(s32 *)((temp_v1 * 0x1B020) + D_005364F0));
}
