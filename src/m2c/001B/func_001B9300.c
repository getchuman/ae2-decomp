#include "common.h"

s32 func_0037E0A0(s32);
void func_0037E138(s32, s32, s32);
extern s32 D_005486B8[];

void func_001B9300(void) {
    if ((D_005486B8[0] != 0) && (D_005486B8[0] != 4)) {
        func_0037E138(3, 0, 0);
        func_0037E0A0(3);
        D_005486B8[0] = 4;
    }
}
