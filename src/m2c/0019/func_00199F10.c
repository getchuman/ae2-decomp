#include "common.h"

void func_00199BA0(void);
void func_00199C68(void);
extern s32 D_003B2104[];
extern s32 D_0053C0C0[];

void func_00199F10(void) {
    if (!(D_003B2104[0] & 0x8000)) {
        func_00199BA0();
    }
    if (D_0053C0C0[0] != 0) {
        func_00199C68();
    }
}
