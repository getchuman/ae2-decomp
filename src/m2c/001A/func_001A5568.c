#include "common.h"

void func_0019B9B0(s32);
void func_0019BB68(s32);
void func_001A4300(s32);
void func_001A4340(s32, s32);
extern s32 D_003B2124[];
extern u32 D_005363C0;
extern volatile s32 D_005363C4;

void func_001A5568(void) {
    switch (D_005363C0) {
    case 0:
        func_0019B9B0(0);
        return;
    case 1:
        func_0019B9B0(1);
        return;
    case 3:
        func_0019BB68(D_005363C4);
        func_0019B9B0(3);
        return;
    case 12:
        func_0019BB68(D_005363C4);
        func_0019B9B0(0xC);
        return;
    case 2:
        D_003B2124[0] = D_005363C4;
        func_0019B9B0(2);
        return;
    case 11:
        func_001A4300(0);
        func_001A4340(1, 0);
        func_0019B9B0(0xB);
        return;
    default:
        return;
    }
}
