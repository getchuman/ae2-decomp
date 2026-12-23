#include "common.h"

void func_002466B0(void);
void func_002C3CE8(s32, s32);
extern s8 D_003B216B[];

void func_0019D678(void) {
    if (D_003B216B[0] == 0) {
        func_002C3CE8(0x32, 1);
        func_002466B0();
    }
}
