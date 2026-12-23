#include "common.h"
#include "m2c_macros.h"

s32 func_001B7D38(s32);
s32 func_001B7D80(s32);
void func_001B7DA0(s32, s128);
extern M2C_UNK D_003AF9D0[];
extern s32 D_003B2118[];
extern s128 D_004FA480[];

void func_0019E1F0(void) {
    func_001B7DA0(4, *(s128 *)((void *)D_003AF9D0 + (D_003B2118[0] * 0x30)));
    if (func_001B7D38(4) != 0) {
        func_001B7D80(4);
        func_001B7DA0(4, D_004FA480[0]);
    }
}
