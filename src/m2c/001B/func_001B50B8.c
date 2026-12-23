#include "common.h"

void func_00221A20(s32, s32);
extern s8 D_003E1830[];

void func_001B50B8(void) {
    func_00221A20((s32) (void *)D_003E1830, 0x800);
    D_003E1830[0] = 0;
}
