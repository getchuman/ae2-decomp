#include "common.h"

void func_00280FD8(s32);
s32 func_00281730(s32, s32, s32, s32);
extern s32 D_005359F0;
extern s32 D_005359F4;

void func_002BBC90(void) {
    if (D_005359F0 != 0) {
        func_00281730(D_005359F0, 1, 1, 1);
        func_00280FD8(D_005359F0);
        D_005359F0 = 0;
    }
    if (D_005359F4 != 0) {
        func_00281730(D_005359F4, 1, 1, 1);
        func_00280FD8(D_005359F4);
        D_005359F4 = 0;
    }
}
