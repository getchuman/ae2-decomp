#include "common.h"

void func_001CF600(s32);
void func_001D2F60(void);
extern s32 D_005364E4;
extern s32 D_005364F0;
extern s32 D_005364F4;

void func_001D3C18(s32 arg0) {
    if (arg0 & 1) {
        func_001CF600(D_005364E4);
    }
    if (arg0 & 2) {
        func_001CF600(*(s32 *)((D_005364F4 * 0x1B020) + D_005364F0));
        func_001D2F60();
    }
}
