#include "common.h"

void func_0039CB40(s32);
extern s32 D_004E44D0[];
extern s32 D_004E44D4[];
extern s32 D_004E53A4[];

void func_00393008(void) {
    s32 temp_v0;

    temp_v0 = D_004E44D4[0] - 1;
    D_004E44D4[0] = temp_v0;
    if (temp_v0 == 0) {
        D_004E44D0[0] = -1;
        func_0039CB40(D_004E53A4[0]);
    }
}
