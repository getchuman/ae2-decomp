#include "common.h"

void func_0019B9B0(s32);
void func_0019BB68(s32);
extern s32 D_003B2124[];
extern s32 D_003E0678[];
extern s32 D_0053EE04[];

void func_001B4908(s32 arg0) {
    if (D_003E0678[0] <= D_0053EE04[0]) {
        goto block_3;
    }
    func_0019BB68(0x71);
    func_0019B9B0(3);
    return;
block_3:
    D_003B2124[0] = arg0;
    func_0019BB68(arg0);
    func_0019B9B0(2);
    return;
}
